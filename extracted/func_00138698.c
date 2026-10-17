void func_00138698() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00138698: addiu $sp, $sp, -0x20
    v0 = 0x20 << 16;                                            // 0x0013869c: lui $v0, 0x20
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001386a0: sd $ra, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x001386a4: sd $s0, 0($sp)
    s0 = 0x00202208;  // v0 + 0x2208                            // 0x001386a8: addiu $s0, $v0, 0x2208
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001386ac: sd $s1, 8($sp)
    s1 = 0x1f;                                                  // 0x001386b0: addiu $s1, $zero, 0x1f
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001386b4: sd $s2, 0x10($sp)
    s2 = 1;                                                     // 0x001386b8: addiu $s2, $zero, 1
    /* nop */                                                   // 0x001386bc: nop 
label_0x1386c0:
    v0 = *(int8_t*)(s0);                                        // 0x001386c0: lb $v0, 0($s0)
    if (v0 != s2) { s1 = s1 + -1; goto label_0x1386d8; }        // 0x001386c4: bnel $v0, $s2, 0x1386d8
    /* (delay slot executed only when the branch above is taken) */  // 0x001386c8: addiu $s1, $s1, -1
    func_00138310();  // 138310                                 // 0x001386cc: jal 0x138310
    a0 = s0;                                                    // 0x001386d0: move $a0, $s0
    s1 = s1 + -1;                                               // 0x001386d4: addiu $s1, $s1, -1
label_0x1386d8:
    if (s1 >= 0) goto label_0x1386c0;                           // 0x001386d8: bgez $s1, 0x1386c0
    s0 = s0 + 0x40;                                             // 0x001386dc: addiu $s0, $s0, 0x40
    s0 = *(int64_t*)(sp);                                       // 0x001386e0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001386e4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001386e8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001386ec: ld $ra, 0x18($sp)
    return func_00139228();  // Tail call                       // 0x001386f0: j 0x139228
    sp = sp + 0x20;                                             // 0x001386f4: addiu $sp, $sp, 0x20
}