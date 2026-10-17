void func_00547ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00547ad0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00547ad4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00547ad8: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0x90);                              // 0x00547adc: lh $v1, 0x90($a0)
    s0 = a0;                                                    // 0x00547ae0: move $s0, $a0
    v0 = *(int16_t*)((a0) + 0x98);                              // 0x00547ae4: lh $v0, 0x98($a0)
    v0 = v1 + v0;                                               // 0x00547ae8: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x90) = v0;                             // 0x00547aec: sh $v0, 0x90($a0)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x00547af0: lh $v1, 0x92($a0)
    v0 = *(int16_t*)((a0) + 0x9a);                              // 0x00547af4: lh $v0, 0x9a($a0)
    v0 = v1 + v0;                                               // 0x00547af8: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x00547afc: sh $v0, 0x92($a0)
    v1 = *(int16_t*)((a0) + 0x94);                              // 0x00547b00: lh $v1, 0x94($a0)
    v0 = *(int16_t*)((a0) + 0x9c);                              // 0x00547b04: lh $v0, 0x9c($a0)
    v0 = v1 + v0;                                               // 0x00547b08: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x94) = v0;                             // 0x00547b0c: sh $v0, 0x94($a0)
    func_0018fba0();  // 18fba0                                 // 0x00547b10: jal 0x18fba0
    a0 = sp + 0x20;                                             // 0x00547b14: addiu $a0, $sp, 0x20
    a1 = *(int32_t*)((s0) + 0x234);                             // 0x00547b18: lw $a1, 0x234($s0)
    a0 = 0;                                                     // 0x00547b1c: move $a0, $zero
    a2 = 0;                                                     // 0x00547b20: move $a2, $zero
    func_00343310();  // 343310                                 // 0x00547b24: jal 0x343310
    a3 = sp + 0x20;                                             // 0x00547b28: addiu $a3, $sp, 0x20
    a0 = sp + 0x60;                                             // 0x00547b2c: addiu $a0, $sp, 0x60
    a1 = s0 + 0xd8;                                             // 0x00547b30: addiu $a1, $s0, 0xd8
    func_00191780();  // 191780                                 // 0x00547b34: jal 0x191780
    a2 = sp + 0x20;                                             // 0x00547b38: addiu $a2, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0x44);  // Load float             // 0x00547b3c: lwc1 $f1, 0x44($s0)
    a0 = s0;                                                    // 0x00547b40: move $a0, $s0
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x00547b44: lwc1 $f0, 0x60($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00547b48: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00547b4c: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x48);  // Load float             // 0x00547b50: lwc1 $f1, 0x48($s0)
    FPU_F0 = *(float*)((sp) + 0x64);  // Load float             // 0x00547b54: lwc1 $f0, 0x64($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00547b58: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00547b5c: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x4c);  // Load float             // 0x00547b60: lwc1 $f1, 0x4c($s0)
    FPU_F0 = *(float*)((sp) + 0x68);  // Load float             // 0x00547b64: lwc1 $f0, 0x68($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00547b68: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00547b6c: swc1 $f0, 0x40($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x00547b70: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0xd8);  // Load float             // 0x00547b74: lwc1 $f0, 0xd8($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00547b78: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xd8) = FPU_F0;  // Store float            // 0x00547b7c: swc1 $f0, 0xd8($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x00547b80: lwc1 $f1, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0xdc);  // Load float             // 0x00547b84: lwc1 $f0, 0xdc($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00547b88: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xdc) = FPU_F0;  // Store float            // 0x00547b8c: swc1 $f0, 0xdc($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x00547b90: lwc1 $f1, 0xc8($s0)
    FPU_F0 = *(float*)((s0) + 0xe0);  // Load float             // 0x00547b94: lwc1 $f0, 0xe0($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00547b98: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xe0) = FPU_F0;  // Store float            // 0x00547b9c: swc1 $f0, 0xe0($s0)
    FPU_F1 = *(float*)((s0) + 0xcc);  // Load float             // 0x00547ba0: lwc1 $f1, 0xcc($s0)
    FPU_F0 = *(float*)((s0) + 0xc0);  // Load float             // 0x00547ba4: lwc1 $f0, 0xc0($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00547ba8: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x00547bac: swc1 $f0, 0xc0($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x00547bb0: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x00547bb4: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00547bb8: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x00547bbc: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xd4);  // Load float             // 0x00547bc0: lwc1 $f1, 0xd4($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x00547bc4: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00547bc8: add.s $f0, $f0, $f1
    func_00627b00();  // 627b00                                 // 0x00547bcc: jal 0x627b00
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00547bd0: swc1 $f0, 0xc8($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00547bd4: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00547bd8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00547bdc: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00547be0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00547be4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x547c20;                           // 0x00547be8: bgez $v1, 0x547c20
    /* nop */                                                   // 0x00547bec: nop 
    FPU_F2 = *(float*)((s0) + 0xf0);  // Load float             // 0x00547bf0: lwc1 $f2, 0xf0($s0)
    FPU_F1 = *(float*)((s0) + 0x214);  // Load float            // 0x00547bf4: lwc1 $f1, 0x214($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00547bf8: mtc1 $zero, $f0
    /* nop */                                                   // 0x00547bfc: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x00547c00: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00547c04: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x547c20;                         // 0x00547c08: bc1f 0x547c20
    *(float*)((s0) + 0x214) = FPU_F1;  // Store float           // 0x00547c0c: swc1 $f1, 0x214($s0)
    *(float*)((s0) + 0x214) = FPU_F0;  // Store float           // 0x00547c10: swc1 $f0, 0x214($s0)
    v1 = 2;                                                     // 0x00547c14: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00547c18: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00547c1c: sb $zero, 1($s0)
label_0x547c20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00547c20: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00547c24: lq $s0, 0($sp)
    return;                                                     // 0x00547c28: jr $ra
    sp = sp + 0x70;                                             // 0x00547c2c: addiu $sp, $sp, 0x70
}