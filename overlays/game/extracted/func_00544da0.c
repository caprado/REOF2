void func_00544da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00544da0: addiu $sp, $sp, -0x10
    v1 = 2;                                                     // 0x00544da4: addiu $v1, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x00544da8: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x00544dac: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x544e40;                          // 0x00544db0: beq $a1, $v1, 0x544e40
    a2 = 1;                                                     // 0x00544db4: addiu $a2, $zero, 1
    if (a1 == a2) goto label_0x544df0;                          // 0x00544db8: beq $a1, $a2, 0x544df0
    /* nop */                                                   // 0x00544dbc: nop 
    if (a1 == 0) goto label_0x544dd0;                           // 0x00544dc0: beqz $a1, 0x544dd0
    /* nop */                                                   // 0x00544dc4: nop 
    goto label_0x544e70;                                        // 0x00544dc8: b 0x544e70
    /* nop */                                                   // 0x00544dcc: nop 
label_0x544dd0:
    a1 = a1 + 1;                                                // 0x00544dd0: addiu $a1, $a1, 1
    v1 = 0x96;                                                  // 0x00544dd4: addiu $v1, $zero, 0x96
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x00544dd8: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x00544ddc: sb $a2, 1($a0)
    a1 = *(int32_t*)((a0) + 0x1f4);                             // 0x00544de0: lw $a1, 0x1f4($a0)
    a1 = *(int32_t*)((a1) + 0x18);                              // 0x00544de4: lw $a1, 0x18($a1)
    *(uint32_t*)((a0) + 0x1f8) = a1;                            // 0x00544de8: sw $a1, 0x1f8($a0)
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00544dec: sh $v1, 0xc($a0)
label_0x544df0:
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x00544df0: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x00544df4: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00544df8: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00544dfc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00544e00: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x544e78;                           // 0x00544e04: bgez $v1, 0x544e78
    /* nop */                                                   // 0x00544e08: nop 
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x00544e0c: lbu $a2, 8($a0)
    v1 = 0x4270 << 16;                                          // 0x00544e10: lui $v1, 0x4270
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00544e14: mtc1 $v1, $f1
    a1 = 0x3c;                                                  // 0x00544e18: addiu $a1, $zero, 0x3c
    v1 = a2 + 1;                                                // 0x00544e1c: addiu $v1, $a2, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00544e20: sb $v1, 8($a0)
    *(uint16_t*)((a0) + 0xc) = a1;                              // 0x00544e24: sh $a1, 0xc($a0)
    FPU_F0 = *(float*)((a0) + 0x214);  // Load float            // 0x00544e28: lwc1 $f0, 0x214($a0)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00544e2c: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00544e30: nop 
    /* nop */                                                   // 0x00544e34: nop 
    goto label_0x544e78;                                        // 0x00544e38: b 0x544e78
    *(float*)((a0) + 0xf0) = FPU_F0;  // Store float            // 0x00544e3c: swc1 $f0, 0xf0($a0)
label_0x544e40:
    FPU_F1 = *(float*)((a0) + 0xf0);  // Load float             // 0x00544e40: lwc1 $f1, 0xf0($a0)
    FPU_F0 = *(float*)((a0) + 0x214);  // Load float            // 0x00544e44: lwc1 $f0, 0x214($a0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00544e48: sub.s $f0, $f0, $f1
    *(float*)((a0) + 0x214) = FPU_F0;  // Store float           // 0x00544e4c: swc1 $f0, 0x214($a0)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x00544e50: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x00544e54: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00544e58: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00544e5c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00544e60: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x544e78;                            // 0x00544e64: bgtz $v1, 0x544e78
    /* nop */                                                   // 0x00544e68: nop 
    *(uint32_t*)((a0) + 0x214) = 0;                             // 0x00544e6c: sw $zero, 0x214($a0)
label_0x544e70:
    func_00626970();  // 626970                                 // 0x00544e70: jal 0x626970
    /* nop */                                                   // 0x00544e74: nop 
label_0x544e78:
    ra = *(int64_t*)(sp);                                       // 0x00544e78: ld $ra, 0($sp)
    return;                                                     // 0x00544e7c: jr $ra
    sp = sp + 0x10;                                             // 0x00544e80: addiu $sp, $sp, 0x10
}