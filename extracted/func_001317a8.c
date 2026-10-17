void func_001317a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001317a8: addiu $sp, $sp, -0x20
    v0 = 0x1f << 16;                                            // 0x001317ac: lui $v0, 0x1f
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001317b0: sd $ra, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x001317b4: sd $s0, 0($sp)
    s0 = 0x001f59c8;  // v0 + 0x59c8                            // 0x001317b8: addiu $s0, $v0, 0x59c8
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001317bc: sd $s1, 8($sp)
    s1 = 0xf;                                                   // 0x001317c0: addiu $s1, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001317c4: sd $s2, 0x10($sp)
    s2 = 1;                                                     // 0x001317c8: addiu $s2, $zero, 1
    /* nop */                                                   // 0x001317cc: nop 
label_0x1317d0:
    v0 = *(int8_t*)(s0);                                        // 0x001317d0: lb $v0, 0($s0)
    if (v0 != s2) { s1 = s1 + -1; goto label_0x1317e8; }        // 0x001317d4: bnel $v0, $s2, 0x1317e8
    /* (delay slot executed only when the branch above is taken) */  // 0x001317d8: addiu $s1, $s1, -1
    func_001315d8();  // 1315d8                                 // 0x001317dc: jal 0x1315d8
    a0 = s0;                                                    // 0x001317e0: move $a0, $s0
    s1 = s1 + -1;                                               // 0x001317e4: addiu $s1, $s1, -1
label_0x1317e8:
    if (s1 >= 0) goto label_0x1317d0;                           // 0x001317e8: bgez $s1, 0x1317d0
    s0 = s0 + 0xc4;                                             // 0x001317ec: addiu $s0, $s0, 0xc4
    s0 = *(int64_t*)(sp);                                       // 0x001317f0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001317f4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001317f8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001317fc: ld $ra, 0x18($sp)
    return;                                                     // 0x00131800: jr $ra
    sp = sp + 0x20;                                             // 0x00131804: addiu $sp, $sp, 0x20
}