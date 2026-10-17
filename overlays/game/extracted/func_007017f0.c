void func_007017f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007017f0: addiu $sp, $sp, -0x20
    a2 = 0x6aa4;                                                // 0x007017f4: addiu $a2, $zero, 0x6aa4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007017f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007017fc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00701800: move $s0, $a0
    func_00613cf0();  // 613cf0                                 // 0x00701804: jal 0x613cf0
    a1 = s0 + 0xd20;                                            // 0x00701808: addiu $a1, $s0, 0xd20
    if (v0 == 0) goto label_0x70181c;                           // 0x0070180c: beqz $v0, 0x70181c
    /* nop */                                                   // 0x00701810: nop 
    goto label_0x701854;                                        // 0x00701814: b 0x701854
    v0 = 1;                                                     // 0x00701818: addiu $v0, $zero, 1
label_0x70181c:
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0070181c: lw $v0, 0xac8($s0)
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x00701820: lhu $v1, 0x92($s0)
    a0 = v0 + 0x4000;                                           // 0x00701824: addiu $a0, $v0, 0x4000
    v0 = v0 + -0x4000;                                          // 0x00701828: addiu $v0, $v0, -0x4000
    v0 = v0 & 0xffff;                                           // 0x0070182c: andi $v0, $v0, 0xffff
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x00701830: sltu $v0, $v1, $v0
    if (v0 != 0) goto label_0x701850;                           // 0x00701834: bnez $v0, 0x701850
    a0 = a0 & 0xffff;                                           // 0x00701838: andi $a0, $a0, 0xffff
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x0070183c: sltu $at, $a0, $v1
    if (at != 0) goto label_0x701854;                           // 0x00701840: bnez $at, 0x701854
    v0 = 0;                                                     // 0x00701844: move $v0, $zero
    goto label_0x701854;                                        // 0x00701848: b 0x701854
    v0 = 2;                                                     // 0x0070184c: addiu $v0, $zero, 2
label_0x701850:
    v0 = 0;                                                     // 0x00701850: move $v0, $zero
label_0x701854:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701854: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00701858: lq $s0, 0($sp)
    return;                                                     // 0x0070185c: jr $ra
    sp = sp + 0x20;                                             // 0x00701860: addiu $sp, $sp, 0x20
}