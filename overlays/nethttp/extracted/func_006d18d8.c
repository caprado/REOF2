void func_006d18d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d18d8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d18dc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d18e0: move $s0, $a0
    if (s0 == 0) goto label_0x6d194c;                           // 0x006d18e4: beqz $s0, 0x6d194c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d18e8: sd $ra, 0x10($sp)
    a3 = 0x71 << 16;                                            // 0x006d18ec: lui $a3, 0x71
    a0 = s0 + 0x10;                                             // 0x006d18f0: addiu $a0, $s0, 0x10
    a3 = 0x0070b110;  // a3 + -0x4ef0                           // 0x006d18f4: addiu $a3, $a3, -0x4ef0
    a1 = -1;                                                    // 0x006d18f8: addiu $a1, $zero, -1
    a2 = 0x17;                                                  // 0x006d18fc: addiu $a2, $zero, 0x17
    func_006dec98();  // 6dec98                                 // 0x006d1900: jal 0x6dec98
    t0 = 0x70;                                                  // 0x006d1904: addiu $t0, $zero, 0x70
    if (v0 > 0) goto label_0x6d1950;                            // 0x006d1908: bgtz $v0, 0x6d1950
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d190c: ld $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d1910: lw $a0, 0xc($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6d1928; }  // 0x006d1914: beqzl $a0, 0x6d1928
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1918: lw $a0, 4($s0)
    func_006dc288();  // 6dc288                                 // 0x006d191c: jal 0x6dc288
    /* nop */                                                   // 0x006d1920: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d1924: lw $a0, 4($s0)
label_0x6d1928:
    if (a0 == 0) { a0 = s0; goto label_0x6d193c; }              // 0x006d1928: beqzl $a0, 0x6d193c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d192c: move $a0, $s0
    func_006de2c0();  // 6de2c0                                 // 0x006d1930: jal 0x6de2c0
    /* nop */                                                   // 0x006d1934: nop 
    a0 = s0;                                                    // 0x006d1938: move $a0, $s0
label_0x6d193c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d193c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1940: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006d1944: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006d1948: addiu $sp, $sp, 0x20
label_0x6d194c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d194c: ld $ra, 0x10($sp)
label_0x6d1950:
    s0 = *(int64_t*)(sp);                                       // 0x006d1950: ld $s0, 0($sp)
    return;                                                     // 0x006d1954: jr $ra
    sp = sp + 0x20;                                             // 0x006d1958: addiu $sp, $sp, 0x20
}