void func_005e49d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = 0x40 << 16;                                            // 0x005e49d0: lui $t1, 0x40
    v0 = 0;                                                     // 0x005e49d4: move $v0, $zero
    t1 = 0x00403db0;  // t1 + 0x3db0                            // 0x005e49d8: addiu $t1, $t1, 0x3db0
    t2 = 0;                                                     // 0x005e49dc: move $t2, $zero
    a3 = 5;                                                     // 0x005e49e0: addiu $a3, $zero, 5
    goto label_0x5e4a44;                                        // 0x005e49e4: b 0x5e4a44
    t0 = 0x1e;                                                  // 0x005e49e8: addiu $t0, $zero, 0x1e
label_0x5e49ec:
    v1 = *(int8_t*)(t1);                                        // 0x005e49ec: lb $v1, 0($t1)
    if (v1 == 0) goto label_0x5e4a3c;                           // 0x005e49f0: beqz $v1, 0x5e4a3c
    /* nop */                                                   // 0x005e49f4: nop 
    v1 = *(uint8_t*)((t1) + 3);                                 // 0x005e49f8: lbu $v1, 3($t1)
    if (v1 != t0) goto label_0x5e4a3c;                          // 0x005e49fc: bne $v1, $t0, 0x5e4a3c
    /* nop */                                                   // 0x005e4a00: nop 
    v1 = *(uint8_t*)((t1) + 8);                                 // 0x005e4a04: lbu $v1, 8($t1)
    if (v1 != a3) goto label_0x5e4a3c;                          // 0x005e4a08: bne $v1, $a3, 0x5e4a3c
    /* nop */                                                   // 0x005e4a0c: nop 
    v0 = 1;                                                     // 0x005e4a10: addiu $v0, $zero, 1
    *(uint8_t*)((t1) + 0xc48) = v0;                             // 0x005e4a14: sb $v0, 0xc48($t1)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005e4a18: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005e4a1c: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005e4a20: lwc1 $f0, 8($a0)
    *(float*)((t1) + 0x38) = FPU_F2;  // Store float            // 0x005e4a24: swc1 $f2, 0x38($t1)
    *(float*)((t1) + 0x3c) = FPU_F1;  // Store float            // 0x005e4a28: swc1 $f1, 0x3c($t1)
    *(float*)((t1) + 0x40) = FPU_F0;  // Store float            // 0x005e4a2c: swc1 $f0, 0x40($t1)
    *(uint16_t*)((t1) + 0x92) = a1;                             // 0x005e4a30: sh $a1, 0x92($t1)
    goto label_0x5e4a50;                                        // 0x005e4a34: b 0x5e4a50
    *(uint16_t*)((t1) + 0xe) = a2;                              // 0x005e4a38: sh $a2, 0xe($t1)
label_0x5e4a3c:
    t2 = t2 + 1;                                                // 0x005e4a3c: addiu $t2, $t2, 1
    t1 = t1 + 0xdb0;                                            // 0x005e4a40: addiu $t1, $t1, 0xdb0
label_0x5e4a44:
    v1 = (t2 < 0x32) ? 1 : 0;                                   // 0x005e4a44: slti $v1, $t2, 0x32
    if (v1 != 0) goto label_0x5e49ec;                           // 0x005e4a48: bnez $v1, 0x5e49ec
    /* nop */                                                   // 0x005e4a4c: nop 
label_0x5e4a50:
    return;                                                     // 0x005e4a50: jr $ra
}