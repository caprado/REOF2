void func_005b5440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b5440: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005b5444: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b5448: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b544c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005b5450: move $s0, $a0
    a0 = *(int8_t*)((a0) + 1);                                  // 0x005b5454: lb $a0, 1($a0)
    if (a0 == v1) goto label_0x5b54a0;                          // 0x005b5458: beq $a0, $v1, 0x5b54a0
    /* nop */                                                   // 0x005b545c: nop 
    if (a0 == 0) goto label_0x5b5470;                           // 0x005b5460: beqz $a0, 0x5b5470
    /* nop */                                                   // 0x005b5464: nop 
    goto label_0x5b54b4;                                        // 0x005b5468: b 0x5b54b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b546c: ld $ra, 0x10($sp)
label_0x5b5470:
    func_005460d0();  // 5460d0                                 // 0x005b5470: jal 0x5460d0
    /* nop */                                                   // 0x005b5474: nop 
    if (v0 == 0) goto label_0x5b54b0;                           // 0x005b5478: beqz $v0, 0x5b54b0
    /* nop */                                                   // 0x005b547c: nop 
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005b5480: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005b5484: addiu $v0, $v0, 1
    func_0034e300();  // 34e300                                 // 0x005b5488: jal 0x34e300
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005b548c: sb $v0, 1($s0)
    func_00549b80();  // 549b80                                 // 0x005b5490: jal 0x549b80
    /* nop */                                                   // 0x005b5494: nop 
    goto label_0x5b54b0;                                        // 0x005b5498: b 0x5b54b0
    /* nop */                                                   // 0x005b549c: nop 
label_0x5b54a0:
    func_00549240();  // 549240                                 // 0x005b54a0: jal 0x549240
    /* nop */                                                   // 0x005b54a4: nop 
    func_005b4f10();  // 5b4f10                                 // 0x005b54a8: jal 0x5b4f10
    /* nop */                                                   // 0x005b54ac: nop 
label_0x5b54b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b54b0: ld $ra, 0x10($sp)
label_0x5b54b4:
    s0 = *(vec128_t*)(sp);                                      // 0x005b54b4: lq $s0, 0($sp)
    return;                                                     // 0x005b54b8: jr $ra
    sp = sp + 0x20;                                             // 0x005b54bc: addiu $sp, $sp, 0x20
}