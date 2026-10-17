void func_006b94b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = (a3 < 0x201) ? 1 : 0;                                  // 0x006b94b0: slti $at, $a3, 0x201
    v0 = 0;                                                     // 0x006b94b4: move $v0, $zero
    if (at != 0) goto label_0x6b94c8;                           // 0x006b94b8: bnez $at, 0x6b94c8
    v1 = 0;                                                     // 0x006b94bc: move $v1, $zero
    goto label_0x6b94e8;                                        // 0x006b94c0: b 0x6b94e8
    v1 = 0xa;                                                   // 0x006b94c4: addiu $v1, $zero, 0xa
label_0x6b94c8:
    t3 = a3;                                                    // 0x006b94c8: move $t3, $a3
label_0x6b94cc:
    t3 = t3 >> 1;                                               // 0x006b94cc: sra $t3, $t3, 1
    at = (t3 < 2) ? 1 : 0;                                      // 0x006b94d0: slti $at, $t3, 2
    if (at != 0) goto label_0x6b94e4;                           // 0x006b94d4: bnez $at, 0x6b94e4
    /* nop */                                                   // 0x006b94d8: nop 
    goto label_0x6b94cc;                                        // 0x006b94dc: b 0x6b94cc
    v1 = v1 + 1;                                                // 0x006b94e0: addiu $v1, $v1, 1
label_0x6b94e4:
    v1 = v1 + 1;                                                // 0x006b94e4: addiu $v1, $v1, 1
label_0x6b94e8:
    t0 = t0 >> 1;                                               // 0x006b94e8: sra $t0, $t0, 1
    at = (t0 < 2) ? 1 : 0;                                      // 0x006b94ec: slti $at, $t0, 2
    if (at != 0) goto label_0x6b9500;                           // 0x006b94f0: bnez $at, 0x6b9500
    /* nop */                                                   // 0x006b94f4: nop 
    goto label_0x6b94e8;                                        // 0x006b94f8: b 0x6b94e8
    v0 = v0 + 1;                                                // 0x006b94fc: addiu $v0, $v0, 1
label_0x6b9500:
    t0 = 1;                                                     // 0x006b9500: addiu $t0, $zero, 1
    if (t1 != t0) goto label_0x6b953c;                          // 0x006b9504: bne $t1, $t0, 0x6b953c
    t0 = 0x1000 << 16;                                          // 0x006b9508: lui $t0, 0x1000
    t1 = 0x1000 << 16;                                          // 0x006b950c: lui $t1, 0x1000
    t0 = 3;                                                     // 0x006b9510: addiu $t0, $zero, 3
    t3 = (int64_t)t1 << 0x20;                                   // 0x006b9514: dsll32 $t3, $t1, 0
    t3 = t0 | t3;                                               // 0x006b9518: or $t3, $t0, $t3
    t1 = 0xe;                                                   // 0x006b951c: addiu $t1, $zero, 0xe
    *(uint64_t*)(a0) = t3;                                      // 0x006b9520: sd $t3, 0($a0)
    t0 = 0x3f;                                                  // 0x006b9524: addiu $t0, $zero, 0x3f
    *(uint64_t*)((a0) + 8) = t1;                                // 0x006b9528: sd $t1, 8($a0)
    *(uint64_t*)((a0) + 0x10) = 0;                              // 0x006b952c: sd $zero, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = t0;                             // 0x006b9530: sd $t0, 0x18($a0)
    goto label_0x6b9558;                                        // 0x006b9534: b 0x6b9558
    a0 = a0 + 0x20;                                             // 0x006b9538: addiu $a0, $a0, 0x20
label_0x6b953c:
    t1 = 2;                                                     // 0x006b953c: addiu $t1, $zero, 2
    t3 = (int64_t)t0 << 0x20;                                   // 0x006b9540: dsll32 $t3, $t0, 0
    t1 = t1 | t3;                                               // 0x006b9544: or $t1, $t1, $t3
    t0 = 0xe;                                                   // 0x006b9548: addiu $t0, $zero, 0xe
    *(uint64_t*)(a0) = t1;                                      // 0x006b954c: sd $t1, 0($a0)
    *(uint64_t*)((a0) + 8) = t0;                                // 0x006b9550: sd $t0, 8($a0)
    a0 = a0 + 0x10;                                             // 0x006b9554: addiu $a0, $a0, 0x10
label_0x6b9558:
    if (a3 >= 0) goto label_0x6b9568;                           // 0x006b9558: bgez $a3, 0x6b9568
    t0 = a3 >> 6;                                               // 0x006b955c: sra $t0, $a3, 6
    a3 = a3 + 0x3f;                                             // 0x006b9560: addiu $a3, $a3, 0x3f
    t0 = a3 >> 6;                                               // 0x006b9564: sra $t0, $a3, 6
label_0x6b9568:
    a3 = (int64_t)t0 << 0x20;                                   // 0x006b9568: dsll32 $a3, $t0, 0
    a1 = (int64_t)a1 << 0x20;                                   // 0x006b956c: dsll32 $a1, $a1, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006b9570: dsra32 $a3, $a3, 0
    v1 = (int64_t)v1 << 0x20;                                   // 0x006b9574: dsll32 $v1, $v1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006b9578: dsra32 $a1, $a1, 0
    a3 = a3 << 0xe;  // 64-bit                                  // 0x006b957c: dsll $a3, $a3, 0xe
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006b9580: dsra32 $v1, $v1, 0
    t0 = a1 | a3;                                               // 0x006b9584: or $t0, $a1, $a3
    a3 = v1 << 0x1a;  // 64-bit                                 // 0x006b9588: dsll $a3, $v1, 0x1a
    t1 = (int64_t)t2 << 0x20;                                   // 0x006b958c: dsll32 $t1, $t2, 0
    v1 = v0 + 1;                                                // 0x006b9590: addiu $v1, $v0, 1
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006b9594: dsra32 $t1, $t1, 0
    a1 = (int64_t)v1 << 0x20;                                   // 0x006b9598: dsll32 $a1, $v1, 0
    v0 = (int64_t)a2 << 0x20;                                   // 0x006b959c: dsll32 $v0, $a2, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006b95a0: dsra32 $a1, $a1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006b95a4: dsra32 $v0, $v0, 0
    a2 = a1 << 0x1e;  // 64-bit                                 // 0x006b95a8: dsll $a2, $a1, 0x1e
    v1 = (int64_t)v0 << 0x25;                                   // 0x006b95ac: dsll32 $v1, $v0, 5
    a1 = 0x140 << 16;                                           // 0x006b95b0: lui $a1, 0x140
    v0 = 4;                                                     // 0x006b95b4: addiu $v0, $zero, 4
    t0 = t0 | a1;                                               // 0x006b95b8: or $t0, $t0, $a1
    a3 = a3 | t0;                                               // 0x006b95bc: or $a3, $a3, $t0
    a1 = (int64_t)v0 << 0x20;                                   // 0x006b95c0: dsll32 $a1, $v0, 0
    a2 = a2 | a3;                                               // 0x006b95c4: or $a2, $a2, $a3
    v0 = 0x2000 << 16;                                          // 0x006b95c8: lui $v0, 0x2000
    a2 = a2 | a1;                                               // 0x006b95cc: or $a2, $a2, $a1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006b95d0: dsll32 $v0, $v0, 0
    a2 = v1 | a2;                                               // 0x006b95d4: or $a2, $v1, $a2
    a1 = 6;                                                     // 0x006b95d8: addiu $a1, $zero, 6
    a2 = a2 | v0;                                               // 0x006b95dc: or $a2, $a2, $v0
    v1 = t1 << 5;  // 64-bit                                    // 0x006b95e0: dsll $v1, $t1, 5
    v0 = t1 << 6;  // 64-bit                                    // 0x006b95e4: dsll $v0, $t1, 6
    *(uint64_t*)(a0) = a2;                                      // 0x006b95e8: sd $a2, 0($a0)
    v0 = v1 | v0;                                               // 0x006b95ec: or $v0, $v1, $v0
    *(uint64_t*)((a0) + 8) = a1;                                // 0x006b95f0: sd $a1, 8($a0)
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x006b95f4: sd $v0, 0x10($a0)
    v1 = 0x14;                                                  // 0x006b95f8: addiu $v1, $zero, 0x14
    v0 = a0 + 0x20;                                             // 0x006b95fc: addiu $v0, $a0, 0x20
    return;                                                     // 0x006b9600: jr $ra
    *(uint64_t*)((a0) + 0x18) = v1;                             // 0x006b9604: sd $v1, 0x18($a0)
}