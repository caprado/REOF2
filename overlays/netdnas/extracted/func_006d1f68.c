void func_006d1f68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d1f68: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d1f6c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d1f70: move $s0, $a0
    if (s0 == 0) goto label_0x6d2054;                           // 0x006d1f74: beqz $s0, 0x6d2054
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d1f78: sd $ra, 0x10($sp)
    a3 = 0x75 << 16;                                            // 0x006d1f7c: lui $a3, 0x75
    a0 = s0 + 0x30;                                             // 0x006d1f80: addiu $a0, $s0, 0x30
    a3 = 0x0074c310;  // a3 + -0x3cf0                           // 0x006d1f84: addiu $a3, $a3, -0x3cf0
    a1 = -1;                                                    // 0x006d1f88: addiu $a1, $zero, -1
    a2 = 8;                                                     // 0x006d1f8c: addiu $a2, $zero, 8
    func_006dfe68();  // 6dfe68                                 // 0x006d1f90: jal 0x6dfe68
    t0 = 0x45;                                                  // 0x006d1f94: addiu $t0, $zero, 0x45
    if (v0 > 0) goto label_0x6d2058;                            // 0x006d1f98: bgtz $v0, 0x6d2058
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d1f9c: ld $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d1fa0: lw $a0, 0xc($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6d1fb8; }  // 0x006d1fa4: beqzl $a0, 0x6d1fb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1fa8: lw $a0, 0x10($s0)
    func_006c4380();  // 6c4380                                 // 0x006d1fac: jal 0x6c4380
    /* nop */                                                   // 0x006d1fb0: nop 
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006d1fb4: lw $a0, 0x10($s0)
label_0x6d1fb8:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x6d1fcc; }  // 0x006d1fb8: beqzl $a0, 0x6d1fcc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1fbc: lw $a0, 0x14($s0)
    func_006c4380();  // 6c4380                                 // 0x006d1fc0: jal 0x6c4380
    /* nop */                                                   // 0x006d1fc4: nop 
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006d1fc8: lw $a0, 0x14($s0)
label_0x6d1fcc:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x18); goto label_0x6d1fe0; }  // 0x006d1fcc: beqzl $a0, 0x6d1fe0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1fd0: lw $a0, 0x18($s0)
    func_006c4380();  // 6c4380                                 // 0x006d1fd4: jal 0x6c4380
    /* nop */                                                   // 0x006d1fd8: nop 
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006d1fdc: lw $a0, 0x18($s0)
label_0x6d1fe0:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x1c); goto label_0x6d1ff4; }  // 0x006d1fe0: beqzl $a0, 0x6d1ff4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1fe4: lw $a0, 0x1c($s0)
    func_006c4380();  // 6c4380                                 // 0x006d1fe8: jal 0x6c4380
    /* nop */                                                   // 0x006d1fec: nop 
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006d1ff0: lw $a0, 0x1c($s0)
label_0x6d1ff4:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x20); goto label_0x6d2008; }  // 0x006d1ff4: beqzl $a0, 0x6d2008
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1ff8: lw $a0, 0x20($s0)
    func_006c4380();  // 6c4380                                 // 0x006d1ffc: jal 0x6c4380
    /* nop */                                                   // 0x006d2000: nop 
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006d2004: lw $a0, 0x20($s0)
label_0x6d2008:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x24); goto label_0x6d201c; }  // 0x006d2008: beqzl $a0, 0x6d201c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d200c: lw $a0, 0x24($s0)
    func_006c4380();  // 6c4380                                 // 0x006d2010: jal 0x6c4380
    /* nop */                                                   // 0x006d2014: nop 
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x006d2018: lw $a0, 0x24($s0)
label_0x6d201c:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x2c); goto label_0x6d2030; }  // 0x006d201c: beqzl $a0, 0x6d2030
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2020: lw $a0, 0x2c($s0)
    func_006c4380();  // 6c4380                                 // 0x006d2024: jal 0x6c4380
    /* nop */                                                   // 0x006d2028: nop 
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x006d202c: lw $a0, 0x2c($s0)
label_0x6d2030:
    if (a0 == 0) { a0 = s0; goto label_0x6d2044; }              // 0x006d2030: beqzl $a0, 0x6d2044
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2034: move $a0, $s0
    func_006c5760();  // 6c5760                                 // 0x006d2038: jal 0x6c5760
    /* nop */                                                   // 0x006d203c: nop 
    a0 = s0;                                                    // 0x006d2040: move $a0, $s0
label_0x6d2044:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d2044: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2048: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006d204c: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006d2050: addiu $sp, $sp, 0x20
label_0x6d2054:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d2054: ld $ra, 0x10($sp)
label_0x6d2058:
    s0 = *(int64_t*)(sp);                                       // 0x006d2058: ld $s0, 0($sp)
    return;                                                     // 0x006d205c: jr $ra
    sp = sp + 0x20;                                             // 0x006d2060: addiu $sp, $sp, 0x20
}