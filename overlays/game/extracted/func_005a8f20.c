void func_005a8f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005a8f20: addiu $sp, $sp, -0x50
    a1 = 2;                                                     // 0x005a8f24: addiu $a1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a8f28: sd $ra, 0x30($sp)
    a3 = sp + 0x48;                                             // 0x005a8f2c: addiu $a3, $sp, 0x48
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a8f30: sq $s2, 0x20($sp)
    a2 = sp + 0x40;                                             // 0x005a8f34: addiu $a2, $sp, 0x40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a8f38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a8f3c: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x28);                              // 0x005a8f40: lw $s1, 0x28($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005a8f44: lw $s0, 0x24($a0)
    v1 = g_002497e0;  // Global at 0x002497e0 (gp-0x7910)       // 0x005a8f48: ld $v1, -0x7910($gp)
    *(uint64_t*)(a3) = v1;                                      // 0x005a8f4c: sd $v1, 0($a3)
    v1 = g_002497e8;  // Global at 0x002497e8 (gp-0x7908)       // 0x005a8f50: ld $v1, -0x7908($gp)
    *(uint64_t*)(a2) = v1;                                      // 0x005a8f54: sd $v1, 0($a2)
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x005a8f58: lbu $a2, 8($a0)
    if (a2 == a1) goto label_0x5a904c;                          // 0x005a8f5c: beq $a2, $a1, 0x5a904c
    s2 = a0;                                                    // 0x005a8f60: move $s2, $a0
    v1 = 1;                                                     // 0x005a8f64: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5a8f98;                          // 0x005a8f68: beq $a2, $v1, 0x5a8f98
    /* nop */                                                   // 0x005a8f6c: nop 
    if (a2 == 0) goto label_0x5a8f80;                           // 0x005a8f70: beqz $a2, 0x5a8f80
    /* nop */                                                   // 0x005a8f74: nop 
    goto label_0x5a9058;                                        // 0x005a8f78: b 0x5a9058
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a8f7c: ld $ra, 0x30($sp)
label_0x5a8f80:
    *(uint16_t*)((s2) + 0xc) = a1;                              // 0x005a8f80: sh $a1, 0xc($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x005a8f84: sh $zero, 0xe($s2)
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x005a8f88: lbu $v1, 8($s2)
    v1 = v1 + 1;                                                // 0x005a8f8c: addiu $v1, $v1, 1
    goto label_0x5a9054;                                        // 0x005a8f90: b 0x5a9054
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x005a8f94: sb $v1, 8($s2)
label_0x5a8f98:
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x005a8f98: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x005a8f9c: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x005a8fa0: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a8fa4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a8fa8: dsra32 $v1, $v1, 0x10
    if (v1 <= 0) goto label_0x5a9004;                           // 0x005a8fac: blez $v1, 0x5a9004
    a0 = s1;                                                    // 0x005a8fb0: move $a0, $s1
    if (s1 == 0) goto label_0x5a8fe4;                           // 0x005a8fb4: beqz $s1, 0x5a8fe4
    /* nop */                                                   // 0x005a8fb8: nop 
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x005a8fbc: lh $v1, 0xe($s2)
    v1 = v1 << 2;                                               // 0x005a8fc0: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x005a8fc4: addu $v1, $v1, $sp
    FPU_F0 = *(float*)((v1) + 0x48);  // Load float             // 0x005a8fc8: lwc1 $f0, 0x48($v1)
    *(float*)((s1) + 0x30) = FPU_F0;  // Store float            // 0x005a8fcc: swc1 $f0, 0x30($s1)
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x005a8fd0: lh $v1, 0xe($s2)
    v1 = v1 << 2;                                               // 0x005a8fd4: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x005a8fd8: addu $v1, $v1, $sp
    FPU_F0 = *(float*)((v1) + 0x40);  // Load float             // 0x005a8fdc: lwc1 $f0, 0x40($v1)
    *(float*)((s1) + 0x34) = FPU_F0;  // Store float            // 0x005a8fe0: swc1 $f0, 0x34($s1)
label_0x5a8fe4:
    if (s0 == 0) goto label_0x5a9024;                           // 0x005a8fe4: beqz $s0, 0x5a9024
    /* nop */                                                   // 0x005a8fe8: nop 
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x005a8fec: lh $v1, 0xe($s2)
    v1 = v1 << 2;                                               // 0x005a8ff0: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x005a8ff4: addu $v1, $v1, $sp
    FPU_F0 = *(float*)((v1) + 0x48);  // Load float             // 0x005a8ff8: lwc1 $f0, 0x48($v1)
    goto label_0x5a9024;                                        // 0x005a8ffc: b 0x5a9024
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x005a9000: swc1 $f0, 0x30($s0)
label_0x5a9004:
    func_0068e900();  // 68e900                                 // 0x005a9004: jal 0x68e900
    /* nop */                                                   // 0x005a9008: nop 
    a0 = s0;                                                    // 0x005a900c: move $a0, $s0
    *(uint32_t*)((s2) + 0x28) = 0;                              // 0x005a9010: sw $zero, 0x28($s2)
    func_0068e550();  // 68e550                                 // 0x005a9014: jal 0x68e550
    s1 = 0;                                                     // 0x005a9018: move $s1, $zero
    *(uint32_t*)((s2) + 0x24) = 0;                              // 0x005a901c: sw $zero, 0x24($s2)
    s0 = 0;                                                     // 0x005a9020: move $s0, $zero
label_0x5a9024:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x005a9024: lh $v1, 0xe($s2)
    v1 = v1 + 1;                                                // 0x005a9028: addiu $v1, $v1, 1
    if (s1 != 0) goto label_0x5a9054;                           // 0x005a902c: bnez $s1, 0x5a9054
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x005a9030: sh $v1, 0xe($s2)
    if (s0 != 0) goto label_0x5a9054;                           // 0x005a9034: bnez $s0, 0x5a9054
    /* nop */                                                   // 0x005a9038: nop 
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x005a903c: lbu $v1, 8($s2)
    v1 = v1 + 1;                                                // 0x005a9040: addiu $v1, $v1, 1
    goto label_0x5a9054;                                        // 0x005a9044: b 0x5a9054
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x005a9048: sb $v1, 8($s2)
label_0x5a904c:
    func_00545800();  // 545800                                 // 0x005a904c: jal 0x545800
    /* nop */                                                   // 0x005a9050: nop 
label_0x5a9054:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a9054: ld $ra, 0x30($sp)
label_0x5a9058:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a9058: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a905c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a9060: lq $s0, 0($sp)
    return;                                                     // 0x005a9064: jr $ra
    sp = sp + 0x50;                                             // 0x005a9068: addiu $sp, $sp, 0x50
}