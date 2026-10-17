void func_0034a060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0034a060: addiu $sp, $sp, -0x30
    a3 = a1;                                                    // 0x0034a064: move $a3, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034a068: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034a06c: sq $s0, 0($sp)
    if (a0 == 0) goto label_0x34a0c8;                           // 0x0034a070: beqz $a0, 0x34a0c8
    s0 = a2;                                                    // 0x0034a074: move $s0, $a2
    if (a3 == 0) goto label_0x34a0c8;                           // 0x0034a078: beqz $a3, 0x34a0c8
    /* nop */                                                   // 0x0034a07c: nop 
    v1 = *(int8_t*)(a0);                                        // 0x0034a080: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x34a0c8;                           // 0x0034a084: beqz $v1, 0x34a0c8
    /* nop */                                                   // 0x0034a088: nop 
    v1 = *(int8_t*)(a3);                                        // 0x0034a08c: lb $v1, 0($a3)
    if (v1 == 0) goto label_0x34a0c8;                           // 0x0034a090: beqz $v1, 0x34a0c8
    a1 = a0 + 0x38;                                             // 0x0034a094: addiu $a1, $a0, 0x38
    a2 = a3 + 0x38;                                             // 0x0034a098: addiu $a2, $a3, 0x38
    func_00349f50();  // 349f50                                 // 0x0034a09c: jal 0x349f50
    a0 = sp + 0x28;                                             // 0x0034a0a0: addiu $a0, $sp, 0x28
    v1 = sp + 0x28;                                             // 0x0034a0a4: addiu $v1, $sp, 0x28
    a2 = *(int16_t*)(v1);                                       // 0x0034a0a8: lh $a2, 0($v1)
    a1 = *(int16_t*)((v1) + 2);                                 // 0x0034a0ac: lh $a1, 2($v1)
    a0 = *(int16_t*)((v1) + 4);                                 // 0x0034a0b0: lh $a0, 4($v1)
    v1 = *(int16_t*)((v1) + 6);                                 // 0x0034a0b4: lh $v1, 6($v1)
    *(uint16_t*)(s0) = a2;                                      // 0x0034a0b8: sh $a2, 0($s0)
    *(uint16_t*)((s0) + 2) = a1;                                // 0x0034a0bc: sh $a1, 2($s0)
    *(uint16_t*)((s0) + 4) = a0;                                // 0x0034a0c0: sh $a0, 4($s0)
    *(uint16_t*)((s0) + 6) = v1;                                // 0x0034a0c4: sh $v1, 6($s0)
label_0x34a0c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034a0c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034a0cc: lq $s0, 0($sp)
    return;                                                     // 0x0034a0d0: jr $ra
    sp = sp + 0x30;                                             // 0x0034a0d4: addiu $sp, $sp, 0x30
}