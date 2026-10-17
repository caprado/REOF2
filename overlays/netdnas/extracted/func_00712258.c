void func_00712258() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00712258: addiu $sp, $sp, -0x10
    v0 = 0x74 << 16;                                            // 0x0071225c: lui $v0, 0x74
    *(uint64_t*)(sp) = ra;                                      // 0x00712260: sd $ra, 0($sp)
    t7 = a0;                                                    // 0x00712264: move $t7, $a0
    t6 = 0x00746780;  // v0 + 0x6780                            // 0x00712268: addiu $t6, $v0, 0x6780
    t1 = -1;                                                    // 0x0071226c: addiu $t1, $zero, -1
    t3 = 0;                                                     // 0x00712270: move $t3, $zero
    t5 = -1;                                                    // 0x00712274: addiu $t5, $zero, -1
    a0 = t0;                                                    // 0x00712278: move $a0, $t0
    t2 = 0;                                                     // 0x0071227c: move $t2, $zero
label_0x712280:
    v1 = *(int32_t*)(a0);                                       // 0x00712280: lw $v1, 0($a0)
    t4 = t2;                                                    // 0x00712284: move $t4, $t2
    if (v1 == 0) goto label_0x712330;                           // 0x00712288: beqz $v1, 0x712330
    t2 = t2 + 4;                                                // 0x0071228c: addiu $t2, $t2, 4
    if (t1 != t5) { a0 = a0 + 4; goto label_0x7122c4; }         // 0x00712290: bnel $t1, $t5, 0x7122c4
    /* (delay slot executed only when the branch above is taken) */  // 0x00712294: addiu $a0, $a0, 4
    v0 = *(int32_t*)(v1);                                       // 0x00712298: lw $v0, 0($v1)
    if (v0 != a1) { a0 = a0 + 4; goto label_0x7122c8; }         // 0x0071229c: bnel $v0, $a1, 0x7122c8
    /* (delay slot executed only when the branch above is taken) */  // 0x007122a0: addiu $a0, $a0, 4
    v0 = *(int32_t*)((v1) + 4);                                 // 0x007122a4: lw $v0, 4($v1)
    if (v0 != a2) { a0 = a0 + 4; goto label_0x7122c4; }         // 0x007122a8: bnel $v0, $a2, 0x7122c4
    /* (delay slot executed only when the branch above is taken) */  // 0x007122ac: addiu $a0, $a0, 4
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x007122b0: lw $v0, 0xc($v1)
    v0 = v0 ^ a3;                                               // 0x007122b4: xor $v0, $v0, $a3
    if (v0 == 0) t1 = t3;                                       // 0x007122b8: movz $t1, $t3, $v0
    v1 = *(int32_t*)(a0);                                       // 0x007122bc: lw $v1, 0($a0)
    a0 = a0 + 4;                                                // 0x007122c0: addiu $a0, $a0, 4
label_0x7122c4:
    v0 = *(int32_t*)(v1);                                       // 0x007122c4: lw $v0, 0($v1)
label_0x7122c8:
    if (v0 != t6) goto label_0x712280;                          // 0x007122c8: bne $v0, $t6, 0x712280
    t3 = t3 + 1;                                                // 0x007122cc: addiu $t3, $t3, 1
    v1 = -1;                                                    // 0x007122d0: addiu $v1, $zero, -1
    if (t1 == v1) goto label_0x712334;                          // 0x007122d4: beq $t1, $v1, 0x712334
    v0 = 0;                                                     // 0x007122d8: move $v0, $zero
    v0 = t4 + t0;                                               // 0x007122dc: addu $v0, $t4, $t0
    a2 = t1 << 2;                                               // 0x007122e0: sll $a2, $t1, 2
    a1 = *(int32_t*)(v0);                                       // 0x007122e4: lw $a1, 0($v0)
    a0 = *(int32_t*)((a1) + 0x10);                              // 0x007122e8: lw $a0, 0x10($a1)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x007122ec: lw $v1, 0x10($a0)
    v1 = a2 + v1;                                               // 0x007122f0: addu $v1, $a2, $v1
    a0 = *(int32_t*)(v1);                                       // 0x007122f4: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x712334;                           // 0x007122f8: beqz $a0, 0x712334
    v0 = 0;                                                     // 0x007122fc: move $v0, $zero
    v0 = a2 + t0;                                               // 0x00712300: addu $v0, $a2, $t0
    a1 = 0x74 << 16;                                            // 0x00712304: lui $a1, 0x74
    v1 = *(int32_t*)(v0);                                       // 0x00712308: lw $v1, 0($v0)
    a0 = t7;                                                    // 0x0071230c: move $a0, $t7
    ra = *(int64_t*)(sp);                                       // 0x00712310: ld $ra, 0($sp)
    a1 = 0x0074679c;  // a1 + 0x679c                            // 0x00712314: addiu $a1, $a1, 0x679c
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x00712318: lw $v0, 0x10($v1)
    a2 = *(int32_t*)((v0) + 0x10);                              // 0x0071231c: lw $a2, 0x10($v0)
    a2 = a2 + 0x14;                                             // 0x00712320: addiu $a2, $a2, 0x14
    return func_0070b470();  // Tail call                       // 0x00712324: j 0x70b470
    sp = sp + 0x10;                                             // 0x00712328: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0071232c: nop 
label_0x712330:
    v0 = 0;                                                     // 0x00712330: move $v0, $zero
label_0x712334:
    ra = *(int64_t*)(sp);                                       // 0x00712334: ld $ra, 0($sp)
    return;                                                     // 0x00712338: jr $ra
    sp = sp + 0x10;                                             // 0x0071233c: addiu $sp, $sp, 0x10
}