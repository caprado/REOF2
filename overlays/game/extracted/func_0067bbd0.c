void func_0067bbd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0067bbd0: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x0067bbd4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067bbd8: sd $ra, 0x10($sp)
    a1 = sp + 0x20;                                             // 0x0067bbdc: addiu $a1, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x0067bbe0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x0067bbe4: sb $zero, 0xc9e($a0)
    s0 = a0;                                                    // 0x0067bbe8: move $s0, $a0
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0067bbec: sb $v0, 0x32($a0)
    v0 = 0x72 << 16;                                            // 0x0067bbf0: lui $v0, 0x72
    v0 = 0x00726b98;  // v0 + 0x6b98                            // 0x0067bbf4: addiu $v0, $v0, 0x6b98
    v1 = g_00726b98;  // Global at 0x00726b98                   // 0x0067bbf8: ld $v1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0067bbfc: lwc1 $f1, 8($v0)
    v0 = 0x4780 << 16;                                          // 0x0067bc00: lui $v0, 0x4780
    *(uint64_t*)(a1) = v1;                                      // 0x0067bc04: sd $v1, 0($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067bc08: mtc1 $v0, $f0
    /* nop */                                                   // 0x0067bc0c: nop 
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x0067bc10: swc1 $f1, 8($a1)
    v0 = *(uint16_t*)((a0) + 0x92);                             // 0x0067bc14: lhu $v0, 0x92($a0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0067bc18: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0067bc1c: mtc1 $v0, $f2
    a0 = a1;                                                    // 0x0067bc20: move $a0, $a1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0067bc24: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0067bc28: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0067bc2c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067bc30: nop 
    /* nop */                                                   // 0x0067bc34: nop 
    func_00191970();  // 191970                                 // 0x0067bc38: jal 0x191970
    /* nop */                                                   // 0x0067bc3c: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0067bc40: lwc1 $f1, 0x38($s0)
    v0 = 0x3f80 << 16;                                          // 0x0067bc44: lui $v0, 0x3f80
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x0067bc48: lwc1 $f0, 0x20($sp)
    a0 = s0;                                                    // 0x0067bc4c: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067bc50: mtc1 $v0, $f12
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0067bc54: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0067bc58: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0067bc5c: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x0067bc60: lwc1 $f0, 0x28($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0067bc64: add.s $f0, $f1, $f0
    func_0055eb00();  // 55eb00                                 // 0x0067bc68: jal 0x55eb00
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0067bc6c: swc1 $f0, 0x40($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067bc70: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067bc74: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67bccc;                           // 0x0067bc78: blez $v1, 0x67bccc
    a0 = s0;                                                    // 0x0067bc7c: move $a0, $s0
    func_0057c6c0();  // 57c6c0                                 // 0x0067bc80: jal 0x57c6c0
    a1 = 8;                                                     // 0x0067bc84: addiu $a1, $zero, 8
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067bc88: lbu $a3, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0067bc8c: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0067bc90: addiu $v0, $v0, 0x675
    t0 = 1;                                                     // 0x0067bc94: addiu $t0, $zero, 1
    a0 = s0;                                                    // 0x0067bc98: move $a0, $s0
    a1 = 4;                                                     // 0x0067bc9c: addiu $a1, $zero, 4
    a2 = 8;                                                     // 0x0067bca0: addiu $a2, $zero, 8
    v1 = a3 << 1;                                               // 0x0067bca4: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x0067bca8: addu $v1, $v1, $a3
    v1 = v1 << 5;                                               // 0x0067bcac: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067bcb0: addu $v0, $v0, $v1
    func_00685980();  // 685980                                 // 0x0067bcb4: jal 0x685980
    *(uint8_t*)(v0) = t0;                                       // 0x0067bcb8: sb $t0, 0($v0)
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067bcbc: lw $a0, 0xcb0($s0)
    v1 = -0x2001;                                               // 0x0067bcc0: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x0067bcc4: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x0067bcc8: sw $v1, 0xcb0($s0)
label_0x67bccc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067bccc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067bcd0: lq $s0, 0($sp)
    return;                                                     // 0x0067bcd4: jr $ra
    sp = sp + 0x30;                                             // 0x0067bcd8: addiu $sp, $sp, 0x30
}