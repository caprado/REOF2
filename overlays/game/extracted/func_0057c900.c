void func_0057c900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057c900: addiu $sp, $sp, -0x10
    v1 = 0x24;                                                  // 0x0057c904: addiu $v1, $zero, 0x24
    *(uint64_t*)(sp) = ra;                                      // 0x0057c908: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x0057c90c: lbu $a1, 3($a0)
    if (a1 == v1) goto label_0x57c96c;                          // 0x0057c910: beq $a1, $v1, 0x57c96c
    v1 = 7;                                                     // 0x0057c914: addiu $v1, $zero, 7
    if (a1 == v1) goto label_0x57c95c;                          // 0x0057c918: beq $a1, $v1, 0x57c95c
    /* nop */                                                   // 0x0057c91c: nop 
    v1 = 6;                                                     // 0x0057c920: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x57c94c;                          // 0x0057c924: beq $a1, $v1, 0x57c94c
    /* nop */                                                   // 0x0057c928: nop 
    if (a1 == 0) goto label_0x57c93c;                           // 0x0057c92c: beqz $a1, 0x57c93c
    /* nop */                                                   // 0x0057c930: nop 
    goto label_0x57c978;                                        // 0x0057c934: b 0x57c978
    ra = *(int64_t*)(sp);                                       // 0x0057c938: ld $ra, 0($sp)
label_0x57c93c:
    func_005ffa60();  // 5ffa60                                 // 0x0057c93c: jal 0x5ffa60
    /* nop */                                                   // 0x0057c940: nop 
    goto label_0x57c974;                                        // 0x0057c944: b 0x57c974
    /* nop */                                                   // 0x0057c948: nop 
label_0x57c94c:
    func_006abd90();  // 6abd90                                 // 0x0057c94c: jal 0x6abd90
    /* nop */                                                   // 0x0057c950: nop 
    goto label_0x57c974;                                        // 0x0057c954: b 0x57c974
    /* nop */                                                   // 0x0057c958: nop 
label_0x57c95c:
    func_006b1770();  // 6b1770                                 // 0x0057c95c: jal 0x6b1770
    /* nop */                                                   // 0x0057c960: nop 
    goto label_0x57c974;                                        // 0x0057c964: b 0x57c974
    /* nop */                                                   // 0x0057c968: nop 
label_0x57c96c:
    func_00630e60();  // 630e60                                 // 0x0057c96c: jal 0x630e60
    /* nop */                                                   // 0x0057c970: nop 
label_0x57c974:
    ra = *(int64_t*)(sp);                                       // 0x0057c974: ld $ra, 0($sp)
label_0x57c978:
    return;                                                     // 0x0057c978: jr $ra
    sp = sp + 0x10;                                             // 0x0057c97c: addiu $sp, $sp, 0x10
}