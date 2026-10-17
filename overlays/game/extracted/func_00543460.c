void func_00543460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00543460: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00543464: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00543468: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054346c: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x00543470: move $s0, $a1
    if (s0 == 0) goto label_0x54348c;                           // 0x00543474: beqz $s0, 0x54348c
    s1 = a0;                                                    // 0x00543478: move $s1, $a0
    func_00543370();  // 543370                                 // 0x0054347c: jal 0x543370
    /* nop */                                                   // 0x00543480: nop 
    goto label_0x543498;                                        // 0x00543484: b 0x543498
    a0 = s1;                                                    // 0x00543488: move $a0, $s1
label_0x54348c:
    func_005433b0();  // 5433b0                                 // 0x0054348c: jal 0x5433b0
    /* nop */                                                   // 0x00543490: nop 
    a0 = s1;                                                    // 0x00543494: move $a0, $s1
label_0x543498:
    a1 = s0;                                                    // 0x00543498: move $a1, $s0
    func_0065cb70();  // 65cb70                                 // 0x0054349c: jal 0x65cb70
    a2 = 0;                                                     // 0x005434a0: move $a2, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005434a4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005434a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005434ac: lq $s0, 0($sp)
    return;                                                     // 0x005434b0: jr $ra
    sp = sp + 0x30;                                             // 0x005434b4: addiu $sp, $sp, 0x30
}