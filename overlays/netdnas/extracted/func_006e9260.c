void func_006e9260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006e9260: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006e9264: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e9268: sd $s3, 0x30($sp)
    s4 = t0;                                                    // 0x006e926c: move $s4, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e9270: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006e9274: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e9278: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006e927c: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006e9280: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006e9284: move $s1, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e9288: sd $ra, 0x50($sp)
    if (a0 == 0) goto label_0x6e92b8;                           // 0x006e928c: beqz $a0, 0x6e92b8
    s0 = -1;                                                    // 0x006e9290: addiu $s0, $zero, -1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006e9294: lw $v0, 4($a0)
    a0 = *(int32_t*)(v0);                                       // 0x006e9298: lw $a0, 0($v0)
    if (a0 == 0) { a0 = 0x14; goto label_0x6e92bc; }            // 0x006e929c: beqzl $a0, 0x6e92bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006e92a0: addiu $a0, $zero, 0x14
    func_006cbd60();  // 6cbd60                                 // 0x006e92a4: jal 0x6cbd60
    /* nop */                                                   // 0x006e92a8: nop 
    a0 = v0;                                                    // 0x006e92ac: move $a0, $v0
    if (a0 != 0) { v1 = *(int32_t*)(a0); goto label_0x6e92d8; } // 0x006e92b0: bnezl $a0, 0x6e92d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006e92b4: lw $v1, 0($a0)
label_0x6e92b8:
    a0 = 0x14;                                                  // 0x006e92b8: addiu $a0, $zero, 0x14
label_0x6e92bc:
    a1 = 0xbc;                                                  // 0x006e92bc: addiu $a1, $zero, 0xbc
    a2 = 0xc0;                                                  // 0x006e92c0: addiu $a2, $zero, 0xc0
    a3 = 0;                                                     // 0x006e92c4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e92c8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e92cc: move $t0, $zero
    goto label_0x6e9340;                                        // 0x006e92d0: b 0x6e9340
    v0 = -1;                                                    // 0x006e92d4: addiu $v0, $zero, -1
label_0x6e92d8:
    v0 = 6;                                                     // 0x006e92d8: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6e9300;                          // 0x006e92dc: beq $v1, $v0, 0x6e9300
    a1 = 0xbc;                                                  // 0x006e92e0: addiu $a1, $zero, 0xbc
    a0 = 0x14;                                                  // 0x006e92e4: addiu $a0, $zero, 0x14
    a2 = 0xd1;                                                  // 0x006e92e8: addiu $a2, $zero, 0xd1
    a3 = 0;                                                     // 0x006e92ec: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e92f0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e92f4: move $t0, $zero
    goto label_0x6e9340;                                        // 0x006e92f8: b 0x6e9340
    v0 = s0;                                                    // 0x006e92fc: move $v0, $s0
label_0x6e9300:
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x006e9300: lw $a3, 0xc($a0)
    a1 = s2;                                                    // 0x006e9304: move $a1, $s2
    a0 = s1;                                                    // 0x006e9308: move $a0, $s1
    a2 = s3;                                                    // 0x006e930c: move $a2, $s3
    func_006e62b8();  // 6e62b8                                 // 0x006e9310: jal 0x6e62b8
    t0 = s4;                                                    // 0x006e9314: move $t0, $s4
    s0 = v0;                                                    // 0x006e9318: move $s0, $v0
    if (s0 >= 0) goto label_0x6e9340;                           // 0x006e931c: bgez $s0, 0x6e9340
    v0 = s0;                                                    // 0x006e9320: move $v0, $s0
    a0 = 0x14;                                                  // 0x006e9324: addiu $a0, $zero, 0x14
    a1 = 0xbc;                                                  // 0x006e9328: addiu $a1, $zero, 0xbc
    a2 = 0x804;                                                 // 0x006e932c: addiu $a2, $zero, 0x804
    a3 = 0;                                                     // 0x006e9330: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e9334: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e9338: move $t0, $zero
    v0 = s0;                                                    // 0x006e933c: move $v0, $s0
label_0x6e9340:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e9340: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006e9344: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e9348: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e934c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e9350: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e9354: ld $s0, 0($sp)
    return;                                                     // 0x006e9358: jr $ra
    sp = sp + 0x60;                                             // 0x006e935c: addiu $sp, $sp, 0x60
}