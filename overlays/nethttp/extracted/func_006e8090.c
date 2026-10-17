void func_006e8090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006e8090: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006e8094: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e8098: sd $s3, 0x30($sp)
    s4 = t0;                                                    // 0x006e809c: move $s4, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e80a0: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006e80a4: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e80a8: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006e80ac: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006e80b0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006e80b4: move $s1, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e80b8: sd $ra, 0x50($sp)
    if (a0 == 0) goto label_0x6e80e8;                           // 0x006e80bc: beqz $a0, 0x6e80e8
    s0 = -1;                                                    // 0x006e80c0: addiu $s0, $zero, -1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006e80c4: lw $v0, 4($a0)
    a0 = *(int32_t*)(v0);                                       // 0x006e80c8: lw $a0, 0($v0)
    if (a0 == 0) { a0 = 0x14; goto label_0x6e80ec; }            // 0x006e80cc: beqzl $a0, 0x6e80ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006e80d0: addiu $a0, $zero, 0x14
    func_006cc010();  // 6cc010                                 // 0x006e80d4: jal 0x6cc010
    /* nop */                                                   // 0x006e80d8: nop 
    a0 = v0;                                                    // 0x006e80dc: move $a0, $v0
    if (a0 != 0) { v1 = *(int32_t*)(a0); goto label_0x6e8108; } // 0x006e80e0: bnezl $a0, 0x6e8108
    /* (delay slot executed only when the branch above is taken) */  // 0x006e80e4: lw $v1, 0($a0)
label_0x6e80e8:
    a0 = 0x14;                                                  // 0x006e80e8: addiu $a0, $zero, 0x14
label_0x6e80ec:
    a1 = 0xbc;                                                  // 0x006e80ec: addiu $a1, $zero, 0xbc
    a2 = 0xc0;                                                  // 0x006e80f0: addiu $a2, $zero, 0xc0
    a3 = 0;                                                     // 0x006e80f4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e80f8: jal 0x6d3230
    t0 = 0;                                                     // 0x006e80fc: move $t0, $zero
    goto label_0x6e8170;                                        // 0x006e8100: b 0x6e8170
    v0 = -1;                                                    // 0x006e8104: addiu $v0, $zero, -1
label_0x6e8108:
    v0 = 6;                                                     // 0x006e8108: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6e8130;                          // 0x006e810c: beq $v1, $v0, 0x6e8130
    a1 = 0xbc;                                                  // 0x006e8110: addiu $a1, $zero, 0xbc
    a0 = 0x14;                                                  // 0x006e8114: addiu $a0, $zero, 0x14
    a2 = 0xd1;                                                  // 0x006e8118: addiu $a2, $zero, 0xd1
    a3 = 0;                                                     // 0x006e811c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e8120: jal 0x6d3230
    t0 = 0;                                                     // 0x006e8124: move $t0, $zero
    goto label_0x6e8170;                                        // 0x006e8128: b 0x6e8170
    v0 = s0;                                                    // 0x006e812c: move $v0, $s0
label_0x6e8130:
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x006e8130: lw $a3, 0xc($a0)
    a1 = s2;                                                    // 0x006e8134: move $a1, $s2
    a0 = s1;                                                    // 0x006e8138: move $a0, $s1
    a2 = s3;                                                    // 0x006e813c: move $a2, $s3
    func_006e50e8();  // 6e50e8                                 // 0x006e8140: jal 0x6e50e8
    t0 = s4;                                                    // 0x006e8144: move $t0, $s4
    s0 = v0;                                                    // 0x006e8148: move $s0, $v0
    if (s0 >= 0) goto label_0x6e8170;                           // 0x006e814c: bgez $s0, 0x6e8170
    v0 = s0;                                                    // 0x006e8150: move $v0, $s0
    a0 = 0x14;                                                  // 0x006e8154: addiu $a0, $zero, 0x14
    a1 = 0xbc;                                                  // 0x006e8158: addiu $a1, $zero, 0xbc
    a2 = 0x804;                                                 // 0x006e815c: addiu $a2, $zero, 0x804
    a3 = 0;                                                     // 0x006e8160: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e8164: jal 0x6d3230
    t0 = 0;                                                     // 0x006e8168: move $t0, $zero
    v0 = s0;                                                    // 0x006e816c: move $v0, $s0
label_0x6e8170:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e8170: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006e8174: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e8178: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e817c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e8180: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e8184: ld $s0, 0($sp)
    return;                                                     // 0x006e8188: jr $ra
    sp = sp + 0x60;                                             // 0x006e818c: addiu $sp, $sp, 0x60
}