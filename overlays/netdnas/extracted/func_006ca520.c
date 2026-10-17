void func_006ca520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ca520: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca524: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006ca528: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006ca52c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ca530: sd $ra, 0x20($sp)
    func_006e0128();  // 6e0128                                 // 0x006ca534: jal 0x6e0128
    a0 = 0x14;                                                  // 0x006ca538: addiu $a0, $zero, 0x14
    s0 = v0;                                                    // 0x006ca53c: move $s0, $v0
    if (s0 == 0) goto label_0x6ca580;                           // 0x006ca540: beqz $s0, 0x6ca580
    v0 = 0;                                                     // 0x006ca544: move $v0, $zero
    func_006ca130();  // 6ca130                                 // 0x006ca548: jal 0x6ca130
    /* nop */                                                   // 0x006ca54c: nop 
    if (v0 != 0) goto label_0x6ca568;                           // 0x006ca550: bnez $v0, 0x6ca568
    *(uint32_t*)(s0) = v0;                                      // 0x006ca554: sw $v0, 0($s0)
    func_006e0178();  // 6e0178                                 // 0x006ca558: jal 0x6e0178
    a0 = s0;                                                    // 0x006ca55c: move $a0, $s0
    goto label_0x6ca580;                                        // 0x006ca560: b 0x6ca580
    v0 = 0;                                                     // 0x006ca564: move $v0, $zero
label_0x6ca568:
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006ca568: sw $zero, 4($s0)
    v0 = 1;                                                     // 0x006ca56c: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006ca570: sw $zero, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006ca574: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x006ca578: sw $zero, 0x10($s0)
    *(uint32_t*)((s1) + 0xc) = s0;                              // 0x006ca57c: sw $s0, 0xc($s1)
label_0x6ca580:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ca580: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca584: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca588: ld $s0, 0($sp)
    return;                                                     // 0x006ca58c: jr $ra
    sp = sp + 0x30;                                             // 0x006ca590: addiu $sp, $sp, 0x30
}