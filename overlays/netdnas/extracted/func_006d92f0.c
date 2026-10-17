void func_006d92f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d92f0: addiu $sp, $sp, -0x20
    t1 = a1;                                                    // 0x006d92f4: move $t1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d92f8: sd $ra, 0x10($sp)
    v0 = a2 & 0x80;                                             // 0x006d92fc: andi $v0, $a2, 0x80
    if (v0 != 0) goto label_0x6d9310;                           // 0x006d9300: bnez $v0, 0x6d9310
    *(uint64_t*)(sp) = s0;                                      // 0x006d9304: sd $s0, 0($sp)
label_0x6d9308:
    goto label_0x6d93ec;                                        // 0x006d9308: b 0x6d93ec
    v0 = 2;                                                     // 0x006d930c: addiu $v0, $zero, 2
label_0x6d9310:
    v0 = a2 & 0xf;                                              // 0x006d9310: andi $v0, $a2, 0xf
    v1 = a3 & 0x80;                                             // 0x006d9314: andi $v1, $a3, 0x80
    v0 = v0 << 3;                                               // 0x006d9318: sll $v0, $v0, 3
    v0 = v0 + 0x48;                                             // 0x006d931c: addiu $v0, $v0, 0x48
    if (v1 == 0) goto label_0x6d933c;                           // 0x006d9320: beqz $v1, 0x6d933c
    s0 = a0 + v0;                                               // 0x006d9324: addu $s0, $a0, $v0
    v0 = a3 & 0xf;                                              // 0x006d9328: andi $v0, $a3, 0xf
    v0 = v0 << 3;                                               // 0x006d932c: sll $v0, $v0, 3
    v0 = v0 + a0;                                               // 0x006d9330: addu $v0, $v0, $a0
    goto label_0x6d933c;                                        // 0x006d9334: b 0x6d933c
    a3 = *(int64_t*)((v0) + 0x48);                              // 0x006d9338: ld $a3, 0x48($v0)
label_0x6d933c:
    v0 = t0 & 0x80;                                             // 0x006d933c: andi $v0, $t0, 0x80
    if (v0 == 0) goto label_0x6d9358;                           // 0x006d9340: beqz $v0, 0x6d9358
    v0 = t0 & 0xf;                                              // 0x006d9344: andi $v0, $t0, 0xf
    v0 = v0 << 3;                                               // 0x006d9348: sll $v0, $v0, 3
    v0 = v0 + a0;                                               // 0x006d934c: addu $v0, $v0, $a0
    goto label_0x6d935c;                                        // 0x006d9350: b 0x6d935c
    a1 = *(int64_t*)((v0) + 0x48);                              // 0x006d9354: ld $a1, 0x48($v0)
label_0x6d9358:
    a1 = t0;                                                    // 0x006d9358: move $a1, $t0
label_0x6d935c:
    v0 = ((unsigned)t1 < (unsigned)8) ? 1 : 0;                  // 0x006d935c: sltiu $v0, $t1, 8
    if (v0 == 0) goto label_0x6d9308;                           // 0x006d9360: beqz $v0, 0x6d9308
    v0 = 0x75 << 16;                                            // 0x006d9364: lui $v0, 0x75
    v1 = t1 << 2;                                               // 0x006d9368: sll $v1, $t1, 2
    v0 = 0x0074d3c0;  // v0 + -0x2c40                           // 0x006d936c: addiu $v0, $v0, -0x2c40
    v1 = v1 + v0;                                               // 0x006d9370: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006d9374: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006d9378: jr $a0
    /* nop */                                                   // 0x006d937c: nop 
    goto label_0x6d93e4;                                        // 0x006d9380: b 0x6d93e4
    v0 = a3 + a1;  // 64-bit                                    // 0x006d9384: daddu $v0, $a3, $a1
    goto label_0x6d93e4;                                        // 0x006d9388: b 0x6d93e4
    v0 = a3 - a1;  // 64-bit                                    // 0x006d938c: dsubu $v0, $a3, $a1
    func_0010f748();  // 10f748                                 // 0x006d9390: jal 0x10f748
    a0 = a3;                                                    // 0x006d9394: move $a0, $a3
    goto label_0x6d93e8;                                        // 0x006d9398: b 0x6d93e8
    *(uint64_t*)(s0) = v0;                                      // 0x006d939c: sd $v0, 0($s0)
    if (a1 == 0) goto label_0x6d93ec;                           // 0x006d93a0: beqz $a1, 0x6d93ec
    v0 = 5;                                                     // 0x006d93a4: addiu $v0, $zero, 5
    func_0010f7c0();  // 10f7c0                                 // 0x006d93a8: jal 0x10f7c0
    a0 = a3;                                                    // 0x006d93ac: move $a0, $a3
    goto label_0x6d93e8;                                        // 0x006d93b0: b 0x6d93e8
    *(uint64_t*)(s0) = v0;                                      // 0x006d93b4: sd $v0, 0($s0)
    if (a1 == 0) goto label_0x6d93ec;                           // 0x006d93b8: beqz $a1, 0x6d93ec
    v0 = 5;                                                     // 0x006d93bc: addiu $v0, $zero, 5
    func_0010fe58();  // 10fe58                                 // 0x006d93c0: jal 0x10fe58
    a0 = a3;                                                    // 0x006d93c4: move $a0, $a3
    goto label_0x6d93e8;                                        // 0x006d93c8: b 0x6d93e8
    *(uint64_t*)(s0) = v0;                                      // 0x006d93cc: sd $v0, 0($s0)
    goto label_0x6d93e4;                                        // 0x006d93d0: b 0x6d93e4
    v0 = a3 | a1;                                               // 0x006d93d4: or $v0, $a3, $a1
    goto label_0x6d93e4;                                        // 0x006d93d8: b 0x6d93e4
    v0 = a3 & a1;                                               // 0x006d93dc: and $v0, $a3, $a1
    v0 = a3 ^ a1;                                               // 0x006d93e0: xor $v0, $a3, $a1
label_0x6d93e4:
    *(uint64_t*)(s0) = v0;                                      // 0x006d93e4: sd $v0, 0($s0)
label_0x6d93e8:
    v0 = 0;                                                     // 0x006d93e8: move $v0, $zero
label_0x6d93ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d93ec: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d93f0: ld $s0, 0($sp)
    return;                                                     // 0x006d93f4: jr $ra
    sp = sp + 0x20;                                             // 0x006d93f8: addiu $sp, $sp, 0x20
}