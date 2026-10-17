void func_006d91f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = t0 << 8;                                               // 0x006d91f0: sll $t0, $t0, 8
    t6 = a2 & 0x80;                                             // 0x006d91f4: andi $t6, $a2, 0x80
    a3 = a3 | t0;                                               // 0x006d91f8: or $a3, $a3, $t0
    if (t6 == 0) goto label_0x6d9218;                           // 0x006d91fc: beqz $t6, 0x6d9218
    t3 = a0;                                                    // 0x006d9200: move $t3, $a0
    v0 = a2 & 0xf;                                              // 0x006d9204: andi $v0, $a2, 0xf
    v0 = v0 << 3;                                               // 0x006d9208: sll $v0, $v0, 3
    v0 = v0 + t3;                                               // 0x006d920c: addu $v0, $v0, $t3
    goto label_0x6d921c;                                        // 0x006d9210: b 0x6d921c
    t0 = *(int64_t*)((v0) + 0x48);                              // 0x006d9214: ld $t0, 0x48($v0)
label_0x6d9218:
    t0 = a2;                                                    // 0x006d9218: move $t0, $a2
label_0x6d921c:
    v0 = (0 < t0) ? 1 : 0;                                      // 0x006d921c: slt $v0, $zero, $t0
    v1 = ((unsigned)t0 < (unsigned)1) ? 1 : 0;                  // 0x006d9220: sltiu $v1, $t0, 1
    t5 = (int64_t)v0 << 0x20;                                   // 0x006d9224: dsll32 $t5, $v0, 0
    t5 = (int64_t)t5 >> 0x20;                                   // 0x006d9228: dsra32 $t5, $t5, 0
    t1 = (int64_t)v1 << 0x20;                                   // 0x006d922c: dsll32 $t1, $v1, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006d9230: dsra32 $t1, $t1, 0
    t4 = (uint64_t)t0 >> 0x3f;                                  // 0x006d9234: dsrl32 $t4, $t0, 0x1f
    v0 = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x006d9238: sltiu $v0, $a1, 8
    if (v0 == 0) goto label_0x6d92d0;                           // 0x006d923c: beqz $v0, 0x6d92d0
    t2 = 0;                                                     // 0x006d9240: move $t2, $zero
    v0 = 0x75 << 16;                                            // 0x006d9244: lui $v0, 0x75
    v1 = a1 << 2;                                               // 0x006d9248: sll $v1, $a1, 2
    v0 = 0x0074d3a0;  // v0 + -0x2c60                           // 0x006d924c: addiu $v0, $v0, -0x2c60
    v1 = v1 + v0;                                               // 0x006d9250: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006d9254: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006d9258: jr $a0
    /* nop */                                                   // 0x006d925c: nop 
    goto label_0x6d92b8;                                        // 0x006d9260: b 0x6d92b8
    t2 = t1;                                                    // 0x006d9264: move $t2, $t1
    goto label_0x6d92b8;                                        // 0x006d9268: b 0x6d92b8
    t2 = ((unsigned)t1 < (unsigned)1) ? 1 : 0;                  // 0x006d926c: sltiu $t2, $t1, 1
    t2 = t1;                                                    // 0x006d9270: move $t2, $t1
    goto label_0x6d92b8;                                        // 0x006d9274: b 0x6d92b8
    t2 = t2 | t4;                                               // 0x006d9278: or $t2, $t2, $t4
    t2 = t1;                                                    // 0x006d927c: move $t2, $t1
    goto label_0x6d92b8;                                        // 0x006d9280: b 0x6d92b8
    t2 = t2 | t5;                                               // 0x006d9284: or $t2, $t2, $t5
    if (t6 == 0) goto label_0x6d92d0;                           // 0x006d9288: beqz $t6, 0x6d92d0
    t2 = 1;                                                     // 0x006d928c: addiu $t2, $zero, 1
    v0 = a2 & 0xf;                                              // 0x006d9290: andi $v0, $a2, 0xf
    v1 = *(int32_t*)((t3) + 0x20);                              // 0x006d9294: lw $v1, 0x20($t3)
    v0 = v0 << 3;                                               // 0x006d9298: sll $v0, $v0, 3
    v0 = v0 + t3;                                               // 0x006d929c: addu $v0, $v0, $t3
    goto label_0x6d92b8;                                        // 0x006d92a0: b 0x6d92b8
    *(uint64_t*)((v0) + 0x48) = v1;                             // 0x006d92a4: sd $v1, 0x48($v0)
    v0 = (int64_t)t0 << 0x20;                                   // 0x006d92a8: dsll32 $v0, $t0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d92ac: dsra32 $v0, $v0, 0
    t2 = 0;                                                     // 0x006d92b0: move $t2, $zero
    *(uint32_t*)((t3) + 0x20) = v0;                             // 0x006d92b4: sw $v0, 0x20($t3)
label_0x6d92b8:
    if (t2 == 0) goto label_0x6d92e8;                           // 0x006d92b8: beqz $t2, 0x6d92e8
    /* nop */                                                   // 0x006d92bc: nop 
    v0 = *(int32_t*)((t3) + 0x28);                              // 0x006d92c0: lw $v0, 0x28($t3)
    v0 = (a3 < v0) ? 1 : 0;                                     // 0x006d92c4: slt $v0, $a3, $v0
    if (v0 != 0) { v0 = *(int32_t*)((t3) + 0x40); goto label_0x6d92d8; }  // 0x006d92c8: bnezl $v0, 0x6d92d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d92cc: lw $v0, 0x40($t3)
label_0x6d92d0:
    return;                                                     // 0x006d92d0: jr $ra
    v0 = 2;                                                     // 0x006d92d4: addiu $v0, $zero, 2
label_0x6d92d8:
    v1 = a3 << 2;                                               // 0x006d92d8: sll $v1, $a3, 2
    v1 = v1 + v0;                                               // 0x006d92dc: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006d92e0: lw $a0, 0($v1)
    *(uint32_t*)((t3) + 0x20) = a0;                             // 0x006d92e4: sw $a0, 0x20($t3)
label_0x6d92e8:
    return;                                                     // 0x006d92e8: jr $ra
    v0 = 0;                                                     // 0x006d92ec: move $v0, $zero
}