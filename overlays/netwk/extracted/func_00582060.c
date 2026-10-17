void func_00582060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00582060: addiu $sp, $sp, -0x30
    a2 = 1;                                                     // 0x00582064: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00582068: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058206c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00582070: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00582074: move $s1, $a0
    func_00587f60();  // 587f60                                 // 0x00582078: jal 0x587f60
    s0 = a1;                                                    // 0x0058207c: move $s0, $a1
    if (v0 >= 0) goto label_0x582090;                           // 0x00582080: bgez $v0, 0x582090
    a0 = s0;                                                    // 0x00582084: move $a0, $s0
    goto label_0x5820c4;                                        // 0x00582088: b 0x5820c4
    v0 = -1;                                                    // 0x0058208c: addiu $v0, $zero, -1
label_0x582090:
    func_005863d0();  // 5863d0                                 // 0x00582090: jal 0x5863d0
    /* nop */                                                   // 0x00582094: nop 
    func_005867f0();  // 5867f0                                 // 0x00582098: jal 0x5867f0
    /* nop */                                                   // 0x0058209c: nop 
    func_00586aa0();  // 586aa0                                 // 0x005820a0: jal 0x586aa0
    a0 = 1;                                                     // 0x005820a4: addiu $a0, $zero, 1
    if (v0 >= 0) goto label_0x5820b8;                           // 0x005820a8: bgez $v0, 0x5820b8
    a0 = s1;                                                    // 0x005820ac: move $a0, $s1
    goto label_0x5820c4;                                        // 0x005820b0: b 0x5820c4
    v0 = -1;                                                    // 0x005820b4: addiu $v0, $zero, -1
label_0x5820b8:
    func_005820e0();  // 5820e0                                 // 0x005820b8: jal 0x5820e0
    a1 = s0;                                                    // 0x005820bc: move $a1, $s0
    v0 = 0;                                                     // 0x005820c0: move $v0, $zero
label_0x5820c4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005820c4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005820c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005820cc: lq $s0, 0($sp)
    return;                                                     // 0x005820d0: jr $ra
    sp = sp + 0x30;                                             // 0x005820d4: addiu $sp, $sp, 0x30
}