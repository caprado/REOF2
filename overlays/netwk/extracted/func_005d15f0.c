void func_005d15f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d15f0: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x005d15f4: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005d15f8: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005d15fc: lbu $v1, 1($a1)
    if (v1 == v0) goto label_0x5d1628;                          // 0x005d1600: beq $v1, $v0, 0x5d1628
    /* nop */                                                   // 0x005d1604: nop 
    if (v1 == 0) goto label_0x5d1618;                           // 0x005d1608: beqz $v1, 0x5d1618
    /* nop */                                                   // 0x005d160c: nop 
    goto label_0x5d1630;                                        // 0x005d1610: b 0x5d1630
    v0 = 0;                                                     // 0x005d1614: move $v0, $zero
label_0x5d1618:
    func_005d1640();  // 5d1640                                 // 0x005d1618: jal 0x5d1640
    /* nop */                                                   // 0x005d161c: nop 
    goto label_0x5d1634;                                        // 0x005d1620: b 0x5d1634
    ra = *(int64_t*)(sp);                                       // 0x005d1624: ld $ra, 0($sp)
label_0x5d1628:
    func_005d16a0();  // 5d16a0                                 // 0x005d1628: jal 0x5d16a0
    /* nop */                                                   // 0x005d162c: nop 
label_0x5d1630:
    ra = *(int64_t*)(sp);                                       // 0x005d1630: ld $ra, 0($sp)
label_0x5d1634:
    return;                                                     // 0x005d1634: jr $ra
    sp = sp + 0x10;                                             // 0x005d1638: addiu $sp, $sp, 0x10
}