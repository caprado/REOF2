void func_005cc6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a1) + 0xd2c);                             // 0x005cc6c0: lw $a1, 0xd2c($a1)
    v1 = 0x3c;                                                  // 0x005cc6c4: addiu $v1, $zero, 0x3c
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cc6c8: lbu $v0, 1($a0)
    lo = (unsigned)a1 / (unsigned)v1; hi = (unsigned)a1 % (unsigned)v1;  // 0x005cc6cc: divu $zero, $a1, $v1
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cc6d0: sltiu $at, $v0, 6
    /* nop */                                                   // 0x005cc6d4: nop 
    a1 = lo;                                                    // 0x005cc6d8: mflo $a1
    if (at == 0) goto label_0x5cc754;                           // 0x005cc6dc: beqz $at, 0x5cc754
    v1 = 0x75 << 16;                                            // 0x005cc6e0: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cc6e4: sll $v0, $v0, 2
    v1 = 0x00752200;  // v1 + 0x2200                            // 0x005cc6e8: addiu $v1, $v1, 0x2200
    v0 = v0 + v1;                                               // 0x005cc6ec: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cc6f0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cc6f4: jr $v0
    /* nop */                                                   // 0x005cc6f8: nop 
label_0x5cc6fc:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc6fc: lw $v0, 4($a0)
    v0 = a1 ^ v0;                                               // 0x005cc700: xor $v0, $a1, $v0
    goto label_0x5cc758;                                        // 0x005cc704: b 0x5cc758
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cc708: sltiu $v0, $v0, 1
label_0x5cc70c:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc70c: lw $v0, 4($a0)
    v0 = a1 ^ v0;                                               // 0x005cc710: xor $v0, $a1, $v0
    goto label_0x5cc758;                                        // 0x005cc714: b 0x5cc758
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc718: sltu $v0, $zero, $v0
label_0x5cc71c:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc71c: lw $v0, 4($a0)
    goto label_0x5cc758;                                        // 0x005cc720: b 0x5cc758
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x005cc724: sltu $v0, $a1, $v0
label_0x5cc728:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc728: lw $v0, 4($a0)
    goto label_0x5cc758;                                        // 0x005cc72c: b 0x5cc758
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x005cc730: sltu $v0, $v0, $a1
label_0x5cc734:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc734: lw $v0, 4($a0)
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x005cc738: sltu $v0, $v0, $a1
    goto label_0x5cc758;                                        // 0x005cc73c: b 0x5cc758
    v0 = v0 ^ 1;                                                // 0x005cc740: xori $v0, $v0, 1
label_0x5cc744:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc744: lw $v0, 4($a0)
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x005cc748: sltu $v0, $a1, $v0
    goto label_0x5cc758;                                        // 0x005cc74c: b 0x5cc758
    v0 = v0 ^ 1;                                                // 0x005cc750: xori $v0, $v0, 1
label_0x5cc754:
    v0 = 0;                                                     // 0x005cc754: move $v0, $zero
label_0x5cc758:
    return;                                                     // 0x005cc758: jr $ra
}