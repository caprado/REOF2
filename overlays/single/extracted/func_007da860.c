void func_007da860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007da860: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007da864: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007da868: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007da86c: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0x1076);                             // 0x007da870: lb $v1, 0x1076($a0)
    if (v1 != v0) goto label_0x7da88c;                          // 0x007da874: bne $v1, $v0, 0x7da88c
    s0 = a0;                                                    // 0x007da878: move $s0, $a0
    func_007da650();  // 7da650                                 // 0x007da87c: jal 0x7da650
    a1 = 0;                                                     // 0x007da880: move $a1, $zero
    goto label_0x7da8a4;                                        // 0x007da884: b 0x7da8a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007da888: ld $ra, 0x10($sp)
label_0x7da88c:
    func_007dba10();  // 7dba10                                 // 0x007da88c: jal 0x7dba10
    a1 = -1;                                                    // 0x007da890: addiu $a1, $zero, -1
    a0 = s0;                                                    // 0x007da894: move $a0, $s0
    func_007dbc90();  // 7dbc90                                 // 0x007da898: jal 0x7dbc90
    a1 = v0;                                                    // 0x007da89c: move $a1, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007da8a0: ld $ra, 0x10($sp)
label_0x7da8a4:
    s0 = *(vec128_t*)(sp);                                      // 0x007da8a4: lq $s0, 0($sp)
    return;                                                     // 0x007da8a8: jr $ra
    sp = sp + 0x20;                                             // 0x007da8ac: addiu $sp, $sp, 0x20
}