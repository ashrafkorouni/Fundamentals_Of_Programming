namespace Lesson05_Simple_Event_With_Parameter
{
    partial class Form1
    {
        /// <summary>
        /// Required designer variable.
        /// </summary>
        private System.ComponentModel.IContainer components = null;

        /// <summary>
        /// Clean up any resources being used.
        /// </summary>
        /// <param name="disposing">true if managed resources should be disposed; otherwise, false.</param>
        protected override void Dispose(bool disposing)
        {
            if (disposing && (components != null))
            {
                components.Dispose();
            }
            base.Dispose(disposing);
        }

        #region Windows Form Designer generated code

        /// <summary>
        /// Required method for Designer support - do not modify
        /// the contents of this method with the code editor.
        /// </summary>
        private void InitializeComponent()
        {
            this.ctrlMyUserControl1 = new Lesson05_Simple_Event_With_Parameter.ctrlMyUserControl();
            this.SuspendLayout();
            // 
            // ctrlMyUserControl1
            // 
            this.ctrlMyUserControl1.BackColor = System.Drawing.SystemColors.ActiveCaption;
            this.ctrlMyUserControl1.ForeColor = System.Drawing.SystemColors.ActiveCaptionText;
            this.ctrlMyUserControl1.Location = new System.Drawing.Point(0, 0);
            this.ctrlMyUserControl1.Name = "ctrlMyUserControl1";
            this.ctrlMyUserControl1.Size = new System.Drawing.Size(331, 180);
            this.ctrlMyUserControl1.TabIndex = 0;
            this.ctrlMyUserControl1.onCalculationComplete += new System.Action<int>(this.ctrlMyUserControl1_onCalculationComplete);
            // 
            // Form1
            // 
            this.AutoScaleDimensions = new System.Drawing.SizeF(6F, 13F);
            this.AutoScaleMode = System.Windows.Forms.AutoScaleMode.Font;
            this.ClientSize = new System.Drawing.Size(331, 179);
            this.Controls.Add(this.ctrlMyUserControl1);
            this.Name = "Form1";
            this.Text = "Form1";
            this.ResumeLayout(false);

        }

        #endregion

        private ctrlMyUserControl ctrlMyUserControl1;
    }
}

