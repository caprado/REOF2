void func_0013f250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0013f250: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0013f254: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x0013f258: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013f25c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0013f260: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0013f264: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0013f268: sd $ra, 0x18($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x0013f26c: lw $v0, 4($s0)
    if (v0 <= 0) goto label_0x13f2d0;                           // 0x0013f270: blez $v0, 0x13f2d0
    s2 = a0;                                                    // 0x0013f274: move $s2, $a0
    v0 = *(int32_t*)(s0);                                       // 0x0013f278: lw $v0, 0($s0)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x13f2d4; } // 0x0013f27c: beqzl $v0, 0x13f2d4
    /* (delay slot executed only when the branch above is taken) */  // 0x0013f280: ld $s0, 0($sp)
    func_0013ef18();  // 13ef18                                 // 0x0013f284: jal 0x13ef18
    /* nop */                                                   // 0x0013f288: nop 
    if (s1 == 0) goto label_0x13f2b8;                           // 0x0013f28c: beqz $s1, 0x13f2b8
    v0 = 1;                                                     // 0x0013f290: addiu $v0, $zero, 1
    if (s1 == v0) { s0 = *(int64_t*)(sp); goto label_0x13f2bc; }  // 0x0013f294: beql $s1, $v0, 0x13f2bc
    /* (delay slot executed only when the branch above is taken) */  // 0x0013f298: ld $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0x1c);                              // 0x0013f29c: lw $v0, 0x1c($s2)
    *(uint32_t*)(s0) = 0;                                       // 0x0013f2a0: sw $zero, 0($s0)
    if (v0 == 0) goto label_0x13f2b8;                           // 0x0013f2a4: beqz $v0, 0x13f2b8
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x0013f2a8: sw $zero, 4($s0)
    a0 = *(int32_t*)((s2) + 0x20);                              // 0x0013f2ac: lw $a0, 0x20($s2)
    /* call function at address in v0 */                        // 0x0013f2b0: jalr $v0
    a1 = -3;                                                    // 0x0013f2b4: addiu $a1, $zero, -3
label_0x13f2b8:
    s0 = *(int64_t*)(sp);                                       // 0x0013f2b8: ld $s0, 0($sp)
label_0x13f2bc:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013f2bc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013f2c0: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0013f2c4: ld $ra, 0x18($sp)
    return func_0013ef30();  // Tail call                       // 0x0013f2c8: j 0x13ef30
    sp = sp + 0x20;                                             // 0x0013f2cc: addiu $sp, $sp, 0x20
label_0x13f2d0:
    s0 = *(int64_t*)(sp);                                       // 0x0013f2d0: ld $s0, 0($sp)
label_0x13f2d4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013f2d4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013f2d8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0013f2dc: ld $ra, 0x18($sp)
    return;                                                     // 0x0013f2e0: jr $ra
    sp = sp + 0x20;                                             // 0x0013f2e4: addiu $sp, $sp, 0x20
}