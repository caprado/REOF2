void func_00695a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00695a50: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00695a54: sd $ra, 0($sp)
    func_001afb50();  // 1afb50                                 // 0x00695a58: jal 0x1afb50
    /* nop */                                                   // 0x00695a5c: nop 
    v1 = 1;                                                     // 0x00695a60: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x695b3c;                          // 0x00695a64: beq $v0, $v1, 0x695b3c
    /* nop */                                                   // 0x00695a68: nop 
    a0 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00695a6c: lw $a0, -0x6144($gp)
    t0 = 0x76 << 16;                                            // 0x00695a70: lui $t0, 0x76
    goto label_0x695b34;                                        // 0x00695a74: b 0x695b34
    t0 = 0x00760630;  // t0 + 0x630                             // 0x00695a78: addiu $t0, $t0, 0x630
label_0x695a7c:
    a1 = *(uint8_t*)((a0) + 0xbbe);                             // 0x00695a7c: lbu $a1, 0xbbe($a0)
    if (a1 != 0) goto label_0x695b30;                           // 0x00695a80: bnez $a1, 0x695b30
    /* nop */                                                   // 0x00695a84: nop 
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00695a88: lbu $a2, 0xbb0($a0)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x00695a8c: lwc1 $f0, 0x38($a0)
    a1 = a2 << 1;                                               // 0x00695a90: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00695a94: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00695a98: sll $a1, $a1, 5
    a1 = t0 + a1;                                               // 0x00695a9c: addu $a1, $t0, $a1
    a3 = *(uint8_t*)((a1) + 0x27);                              // 0x00695aa0: lbu $a3, 0x27($a1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00695aa4: cvt.w.s $f0, $f0
    a2 = a3 << 1;                                               // 0x00695aa8: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00695aac: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00695ab0: sll $a2, $a2, 5
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00695ab4: mfc1 $a1, $f0
    a2 = t0 + a2;                                               // 0x00695ab8: addu $a2, $t0, $a2
    *(uint32_t*)((a2) + 0x10) = a1;                             // 0x00695abc: sw $a1, 0x10($a2)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x00695ac0: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00695ac4: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00695ac8: mfc1 $a1, $f0
    /* nop */                                                   // 0x00695acc: nop 
    *(uint32_t*)((a2) + 0x14) = a1;                             // 0x00695ad0: sw $a1, 0x14($a2)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00695ad4: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00695ad8: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00695adc: mfc1 $a1, $f0
    /* nop */                                                   // 0x00695ae0: nop 
    *(uint32_t*)((a2) + 0x18) = a1;                             // 0x00695ae4: sw $a1, 0x18($a2)
    a1 = *(int16_t*)((a0) + 0x90);                              // 0x00695ae8: lh $a1, 0x90($a0)
    *(uint32_t*)((a2) + 8) = a1;                                // 0x00695aec: sw $a1, 8($a2)
    a1 = *(int16_t*)((a0) + 0x92);                              // 0x00695af0: lh $a1, 0x92($a0)
    *(uint32_t*)((a2) + 0xc) = a1;                              // 0x00695af4: sw $a1, 0xc($a2)
    a1 = *(int16_t*)((a0) + 0x540);                             // 0x00695af8: lh $a1, 0x540($a0)
    *(uint16_t*)((a2) + 0x1c) = a1;                             // 0x00695afc: sh $a1, 0x1c($a2)
    a1 = *(uint8_t*)((a0) + 0xbbb);                             // 0x00695b00: lbu $a1, 0xbbb($a0)
    *(uint8_t*)((a2) + 0x20) = a1;                              // 0x00695b04: sb $a1, 0x20($a2)
    a1 = *(uint8_t*)((a0) + 0xbb6);                             // 0x00695b08: lbu $a1, 0xbb6($a0)
    *(uint8_t*)((a2) + 0x21) = a1;                              // 0x00695b0c: sb $a1, 0x21($a2)
    a1 = *(uint8_t*)((a0) + 0xc43);                             // 0x00695b10: lbu $a1, 0xc43($a0)
    *(uint8_t*)((a2) + 7) = a1;                                 // 0x00695b14: sb $a1, 7($a2)
    a1 = *(uint8_t*)((a0) + 0xc42);                             // 0x00695b18: lbu $a1, 0xc42($a0)
    if (a1 != v1) goto label_0x695b30;                          // 0x00695b1c: bne $a1, $v1, 0x695b30
    /* nop */                                                   // 0x00695b20: nop 
    a1 = *(uint8_t*)((a2) + 7);                                 // 0x00695b24: lbu $a1, 7($a2)
    a1 = a1 | 0x80;                                             // 0x00695b28: ori $a1, $a1, 0x80
    *(uint8_t*)((a2) + 7) = a1;                                 // 0x00695b2c: sb $a1, 7($a2)
label_0x695b30:
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x00695b30: lw $a0, 0x1c($a0)
label_0x695b34:
    if (a0 != 0) goto label_0x695a7c;                           // 0x00695b34: bnez $a0, 0x695a7c
    /* nop */                                                   // 0x00695b38: nop 
label_0x695b3c:
    ra = *(int64_t*)(sp);                                       // 0x00695b3c: ld $ra, 0($sp)
    return;                                                     // 0x00695b40: jr $ra
    sp = sp + 0x10;                                             // 0x00695b44: addiu $sp, $sp, 0x10
}