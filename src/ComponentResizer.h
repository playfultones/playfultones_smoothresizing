#pragma once

namespace PlayfulTones
{
    /**
     * Provides smooth resizing capabilities for JUCE components using affine transformations.
     *
     * This class enables sub-pixel positioning and smooth scaling of components by applying
     * transformations rather than discrete integer bounds, resulting in smoother visual output.
     */
    class ComponentResizer
    {
    public:
        /**
         * Constructs a ComponentResizer for a specific component.
         *
         * @param componentToResize The component to be resized smoothly
         */
        ComponentResizer (juce::Component& componentToResize);

        /**
         * Applies smooth resizing to the component using floating-point bounds.
         *
         * @param targetBounds The desired bounds with sub-pixel precision
         */
        void setTransformedBounds (const juce::Rectangle<float>& targetBounds);

        /**
         * Static method to apply smooth resizing to any component.
         *
         * @param componentToResize The component to resize
         * @param targetBounds The desired bounds with sub-pixel precision
         */
        static void setTransformedBounds (juce::Component& componentToResize, const juce::Rectangle<float>& targetBounds);

        /**
         * Calculates the affine transformation to map one rectangle to another.
         *
         * @param source The source rectangle
         * @param target The target rectangle
         * @return The transformation that maps source to target
         */
        static juce::AffineTransform getRectTransform (const juce::Rectangle<float>& source,
            const juce::Rectangle<float>& target);

        /**
         * Draws text fitted to a floating-point rectangle with sub-pixel precision.
         *
         * @param g The graphics context to draw into
         * @param text The text to draw
         * @param area The area to fit the text into (floating-point for smooth positioning)
         * @param justification Text justification
         * @param maximumNumberOfLines Maximum lines to use
         * @param minimumHorizontalScale Minimum horizontal scale factor (0.0 = no limit)
         */
        static void drawFittedTextFloat (juce::Graphics& g,
            const juce::String& text,
            juce::Rectangle<float> area,
            juce::Justification justification,
            const int maximumNumberOfLines,
            const float minimumHorizontalScale = 0.0f);

    private:
        juce::Component& component;

        JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (ComponentResizer)
    };
} // namespace PlayfulTones
