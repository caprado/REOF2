void func_005c92a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c92a0: addiu $sp, $sp, -0x10
    a1 = 0x63 << 16;                                            // 0x005c92a4: lui $a1, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005c92a8: sd $ra, 0($sp)
    a1 = 0x0062e6e8;  // a1 + -0x1918                           // 0x005c92ac: addiu $a1, $a1, -0x1918
    v1 = g_0062e6e8;  // Global at 0x0062e6e8                   // 0x005c92b0: lb $v1, 0($a1)
    v0 = 4;                                                     // 0x005c92b4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5c9334;                          // 0x005c92b8: beq $v1, $v0, 0x5c9334
    a0 = 0x63 << 16;                                            // 0x005c92bc: lui $a0, 0x63
    v0 = 3;                                                     // 0x005c92c0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5c9324;                          // 0x005c92c4: beq $v1, $v0, 0x5c9324
    a0 = 0x63 << 16;                                            // 0x005c92c8: lui $a0, 0x63
    v0 = 2;                                                     // 0x005c92cc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c9314;                          // 0x005c92d0: beq $v1, $v0, 0x5c9314
    a0 = 0x63 << 16;                                            // 0x005c92d4: lui $a0, 0x63
    v0 = 1;                                                     // 0x005c92d8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c9304;                          // 0x005c92dc: beq $v1, $v0, 0x5c9304
    a0 = 0x63 << 16;                                            // 0x005c92e0: lui $a0, 0x63
    if (v1 == 0) goto label_0x5c92f4;                           // 0x005c92e4: beqz $v1, 0x5c92f4
    a0 = 0x63 << 16;                                            // 0x005c92e8: lui $a0, 0x63
    goto label_0x5c933c;                                        // 0x005c92ec: b 0x5c933c
    v0 = 0;                                                     // 0x005c92f0: move $v0, $zero
label_0x5c92f4:
    func_005c9350();  // 5c9350                                 // 0x005c92f4: jal 0x5c9350
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005c92f8: addiu $a0, $a0, -0x2210
    goto label_0x5c9340;                                        // 0x005c92fc: b 0x5c9340
    ra = *(int64_t*)(sp);                                       // 0x005c9300: ld $ra, 0($sp)
label_0x5c9304:
    func_005c93a0();  // 5c93a0                                 // 0x005c9304: jal 0x5c93a0
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005c9308: addiu $a0, $a0, -0x2210
    goto label_0x5c933c;                                        // 0x005c930c: b 0x5c933c
    /* nop */                                                   // 0x005c9310: nop 
label_0x5c9314:
    func_005c9520();  // 5c9520                                 // 0x005c9314: jal 0x5c9520
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005c9318: addiu $a0, $a0, -0x2210
    goto label_0x5c933c;                                        // 0x005c931c: b 0x5c933c
    /* nop */                                                   // 0x005c9320: nop 
label_0x5c9324:
    func_005c95f0();  // 5c95f0                                 // 0x005c9324: jal 0x5c95f0
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005c9328: addiu $a0, $a0, -0x2210
    goto label_0x5c933c;                                        // 0x005c932c: b 0x5c933c
    /* nop */                                                   // 0x005c9330: nop 
label_0x5c9334:
    func_005c96c0();  // 5c96c0                                 // 0x005c9334: jal 0x5c96c0
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005c9338: addiu $a0, $a0, -0x2210
label_0x5c933c:
    ra = *(int64_t*)(sp);                                       // 0x005c933c: ld $ra, 0($sp)
label_0x5c9340:
    return;                                                     // 0x005c9340: jr $ra
    sp = sp + 0x10;                                             // 0x005c9344: addiu $sp, $sp, 0x10
}