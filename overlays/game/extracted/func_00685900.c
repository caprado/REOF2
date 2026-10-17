void func_00685900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00685900: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00685904: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00685908: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xd6d);                             // 0x0068590c: lbu $a1, 0xd6d($a0)
    func_006144b0();  // 6144b0                                 // 0x00685910: jal 0x6144b0
    s0 = a0;                                                    // 0x00685914: move $s0, $a0
    if (v0 == 0) goto label_0x685930;                           // 0x00685918: beqz $v0, 0x685930
    a0 = s0;                                                    // 0x0068591c: move $a0, $s0
    func_00685230();  // 685230                                 // 0x00685920: jal 0x685230
    /* nop */                                                   // 0x00685924: nop 
    goto label_0x685968;                                        // 0x00685928: b 0x685968
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068592c: ld $ra, 0x10($sp)
label_0x685930:
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00685930: lbu $v1, 4($s0)
    v0 = 9;                                                     // 0x00685934: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x685958;                          // 0x00685938: bne $v1, $v0, 0x685958
    a0 = s0;                                                    // 0x0068593c: move $a0, $s0
    a0 = s0;                                                    // 0x00685940: move $a0, $s0
    a1 = 1;                                                     // 0x00685944: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x00685948: jal 0x685980
    a2 = 0x19;                                                  // 0x0068594c: addiu $a2, $zero, 0x19
    goto label_0x685964;                                        // 0x00685950: b 0x685964
    /* nop */                                                   // 0x00685954: nop 
label_0x685958:
    a1 = 1;                                                     // 0x00685958: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x0068595c: jal 0x685980
    a2 = 0;                                                     // 0x00685960: move $a2, $zero
label_0x685964:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00685964: ld $ra, 0x10($sp)
label_0x685968:
    s0 = *(vec128_t*)(sp);                                      // 0x00685968: lq $s0, 0($sp)
    return;                                                     // 0x0068596c: jr $ra
    sp = sp + 0x20;                                             // 0x00685970: addiu $sp, $sp, 0x20
}