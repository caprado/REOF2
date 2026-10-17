void func_005a98e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a98e0: addiu $sp, $sp, -0x10
    v1 = 3;                                                     // 0x005a98e4: addiu $v1, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x005a98e8: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 0xf);                                // 0x005a98ec: lb $a1, 0xf($a0)
    if (a1 == v1) goto label_0x5a994c;                          // 0x005a98f0: beq $a1, $v1, 0x5a994c
    v1 = 2;                                                     // 0x005a98f4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5a993c;                          // 0x005a98f8: beq $a1, $v1, 0x5a993c
    /* nop */                                                   // 0x005a98fc: nop 
    v1 = 1;                                                     // 0x005a9900: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5a992c;                          // 0x005a9904: beq $a1, $v1, 0x5a992c
    /* nop */                                                   // 0x005a9908: nop 
    if (a1 == 0) goto label_0x5a991c;                           // 0x005a990c: beqz $a1, 0x5a991c
    /* nop */                                                   // 0x005a9910: nop 
    goto label_0x5a9958;                                        // 0x005a9914: b 0x5a9958
    ra = *(int64_t*)(sp);                                       // 0x005a9918: ld $ra, 0($sp)
label_0x5a991c:
    func_005a9960();  // 5a9960                                 // 0x005a991c: jal 0x5a9960
    /* nop */                                                   // 0x005a9920: nop 
    goto label_0x5a9954;                                        // 0x005a9924: b 0x5a9954
    /* nop */                                                   // 0x005a9928: nop 
label_0x5a992c:
    func_005a9a30();  // 5a9a30                                 // 0x005a992c: jal 0x5a9a30
    /* nop */                                                   // 0x005a9930: nop 
    goto label_0x5a9954;                                        // 0x005a9934: b 0x5a9954
    /* nop */                                                   // 0x005a9938: nop 
label_0x5a993c:
    func_005a9b80();  // 5a9b80                                 // 0x005a993c: jal 0x5a9b80
    /* nop */                                                   // 0x005a9940: nop 
    goto label_0x5a9954;                                        // 0x005a9944: b 0x5a9954
    /* nop */                                                   // 0x005a9948: nop 
label_0x5a994c:
    func_005a62b0();  // 5a62b0                                 // 0x005a994c: jal 0x5a62b0
    /* nop */                                                   // 0x005a9950: nop 
label_0x5a9954:
    ra = *(int64_t*)(sp);                                       // 0x005a9954: ld $ra, 0($sp)
label_0x5a9958:
    return;                                                     // 0x005a9958: jr $ra
    sp = sp + 0x10;                                             // 0x005a995c: addiu $sp, $sp, 0x10
}