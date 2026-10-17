void func_00711518() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00711518: addiu $sp, $sp, -0x20
    a2 = 8;                                                     // 0x0071151c: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00711520: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00711524: move $s0, $a0
    a1 = s0;                                                    // 0x00711528: move $a1, $s0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0071152c: sd $ra, 0x18($sp)
    func_007142b0();  // 7142b0                                 // 0x00711530: jal 0x7142b0
    a0 = sp;                                                    // 0x00711534: move $a0, $sp
    func_007114a8();  // 7114a8                                 // 0x00711538: jal 0x7114a8
    a0 = sp;                                                    // 0x0071153c: move $a0, $sp
    a1 = s0;                                                    // 0x00711540: move $a1, $s0
    a0 = sp;                                                    // 0x00711544: move $a0, $sp
    func_00714300();  // 714300                                 // 0x00711548: jal 0x714300
    a2 = 8;                                                     // 0x0071154c: addiu $a2, $zero, 8
    a1 = 0;                                                     // 0x00711550: move $a1, $zero
    a0 = sp;                                                    // 0x00711554: move $a0, $sp
    a2 = 8;                                                     // 0x00711558: addiu $a2, $zero, 8
    s0 = 0x21e;                                                 // 0x0071155c: addiu $s0, $zero, 0x21e
    func_00714288();  // 714288                                 // 0x00711560: jal 0x714288
    if (v0 == 0) s0 = 0;                                        // 0x00711564: movz $s0, $zero, $v0
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00711568: ld $ra, 0x18($sp)
    v0 = s0;                                                    // 0x0071156c: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00711570: ld $s0, 0x10($sp)
    return;                                                     // 0x00711574: jr $ra
    sp = sp + 0x20;                                             // 0x00711578: addiu $sp, $sp, 0x20
}