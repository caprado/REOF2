/** @category: graphics/dma @status: complete @author: caprado */
void func_00113448() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a3 << 0x10;                                            // 0x00113448: sll $a3, $a3, 0x10
    a2 = a2 << 0x10;                                            // 0x0011344c: sll $a2, $a2, 0x10
    t0 = t0 << 0x10;                                            // 0x00113450: sll $t0, $t0, 0x10
    t5 = a3 >> 0x10;                                            // 0x00113454: sra $t5, $a3, 0x10
    sp = sp + -0x10;                                            // 0x00113458: addiu $sp, $sp, -0x10
    a1 = a1 << 0x10;                                            // 0x0011345c: sll $a1, $a1, 0x10
    t1 = t1 << 0x10;                                            // 0x00113460: sll $t1, $t1, 0x10
    t2 = t2 << 0x10;                                            // 0x00113464: sll $t2, $t2, 0x10
    t3 = t3 << 0x10;                                            // 0x00113468: sll $t3, $t3, 0x10
    t4 = a2 >> 0x10;                                            // 0x0011346c: sra $t4, $a2, 0x10
    t7 = t0 >> 0x10;                                            // 0x00113470: sra $t7, $t0, 0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00113474: sd $ra, 0($sp)
    a3 = a1 >> 0x10;                                            // 0x00113478: sra $a3, $a1, 0x10
    t8 = t1 >> 0x10;                                            // 0x0011347c: sra $t8, $t1, 0x10
    t2 = t2 >> 0x10;                                            // 0x00113480: sra $t2, $t2, 0x10
    t0 = t3 >> 0x10;                                            // 0x00113484: sra $t0, $t3, 0x10
    t6 = a0;                                                    // 0x00113488: move $t6, $a0
    v0 = ((unsigned)t5 < (unsigned)0x3b) ? 1 : 0;               // 0x0011348c: sltiu $v0, $t5, 0x3b
    if (v0 == 0) goto label_0x1134f4;                           // 0x00113490: beqz $v0, 0x1134f4
    a2 = 0;                                                     // 0x00113494: move $a2, $zero
    v0 = 0x22 << 16;                                            // 0x00113498: lui $v0, 0x22
    v1 = t5 << 2;                                               // 0x0011349c: sll $v1, $t5, 2
    v0 = 0x00221070;  // v0 + 0x1070                            // 0x001134a0: addiu $v0, $v0, 0x1070
    v1 = v1 + v0;                                               // 0x001134a4: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x001134a8: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x001134ac: jr $a0
    /* nop */                                                   // 0x001134b0: nop 
    v0 = lo = (uint64_t)t2 * t0; hi = high32;                   // 0x001134b4: mult $v0, $t2, $t0
    goto label_0x1134f4;                                        // 0x001134b8: b 0x1134f4
    a2 = v0 >> 2;                                               // 0x001134bc: sra $a2, $v0, 2
    v1 = lo = (uint64_t)t2 * t0; hi = high32;                   // 0x001134c0: mult $v1, $t2, $t0
    v0 = v1 << 1;                                               // 0x001134c4: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x001134c8: addu $v0, $v0, $v1
    goto label_0x1134f4;                                        // 0x001134cc: b 0x1134f4
    a2 = v0 >> 4;                                               // 0x001134d0: sra $a2, $v0, 4
    v0 = lo = (uint64_t)t2 * t0; hi = high32;                   // 0x001134d4: mult $v0, $t2, $t0
    goto label_0x1134f4;                                        // 0x001134d8: b 0x1134f4
    a2 = v0 >> 3;                                               // 0x001134dc: sra $a2, $v0, 3
    v0 = lo = (uint64_t)t2 * t0; hi = high32;                   // 0x001134e0: mult $v0, $t2, $t0
    goto label_0x1134f4;                                        // 0x001134e4: b 0x1134f4
    a2 = v0 >> 4;                                               // 0x001134e8: sra $a2, $v0, 4
    v0 = lo = (uint64_t)t2 * t0; hi = high32;                   // 0x001134ec: mult $v0, $t2, $t0
    a2 = v0 >> 5;                                               // 0x001134f0: sra $a2, $v0, 5
label_0x1134f4:
    v0 = 0x7fff;                                                // 0x001134f4: addiu $v0, $zero, 0x7fff
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x001134f8: slt $v0, $v0, $a2
    if (v0 == 0) goto label_0x113514;                           // 0x001134fc: beqz $v0, 0x113514
    a0 = 0x22 << 16;                                            // 0x00113500: lui $a0, 0x22
    func_00116508();  // 116508                                 // 0x00113504: jal 0x116508
    a0 = 0x00221040;  // a0 + 0x1040                            // 0x00113508: addiu $a0, $a0, 0x1040
    goto label_0x113620;                                        // 0x0011350c: b 0x113620
    v0 = 0;                                                     // 0x00113510: move $v0, $zero
label_0x113514:
    v0 = 0 | 0;  // 128-bit                                     // 0x00113514: por $v0, $zero, $zero
    v1 = a2 & 0x7fff;                                           // 0x00113518: andi $v1, $a2, 0x7fff
    *(vec128_t*)((t6) + 0x50) = v0;                             // 0x0011351c: sq $v0, 0x50($t6)
    a2 = (int64_t)a3 << 0x30;                                   // 0x00113520: dsll32 $a2, $a3, 0x10
    *(vec128_t*)(t6) = v0;                                      // 0x00113524: sq $v0, 0($t6)
    a3 = 0xf3ff << 16;                                          // 0x00113528: lui $a3, 0xf3ff
    a3 = 0xf3ffffff;  // a3 | 0xffff                            // 0x0011352c: ori $a3, $a3, 0xffff
    a3 = a3 << 0x10;  // 64-bit                                 // 0x00113530: dsll $a3, $a3, 0x10
    a3 = a3 | 0xffff;                                           // 0x00113534: ori $a3, $a3, 0xffff
    a3 = a3 << 0x10;  // 64-bit                                 // 0x00113538: dsll $a3, $a3, 0x10
    a3 = a3 | 0xffff;                                           // 0x0011353c: ori $a3, $a3, 0xffff
    a0 = *(int64_t*)((t6) + 0x50);                              // 0x00113540: ld $a0, 0x50($t6)
    v0 = -0x8000;                                               // 0x00113544: addiu $v0, $zero, -0x8000
    a1 = *(int64_t*)(t6);                                       // 0x00113548: ld $a1, 0($t6)
    t4 = (int64_t)t4 << 0x30;                                   // 0x0011354c: dsll32 $t4, $t4, 0x10
    a0 = a0 & v0;                                               // 0x00113550: and $a0, $a0, $v0
    t3 = *(int64_t*)((t6) + 8);                                 // 0x00113554: ld $t3, 8($t6)
    a1 = a1 & v0;                                               // 0x00113558: and $a1, $a1, $v0
    a0 = a0 | v1;                                               // 0x0011355c: or $a0, $a0, $v1
    v0 = 4;                                                     // 0x00113560: addiu $v0, $zero, 4
    v1 = 0 | 0x8000;                                            // 0x00113564: ori $v1, $zero, 0x8000
    a1 = a1 | v0;                                               // 0x00113568: or $a1, $a1, $v0
    a0 = a0 | v1;                                               // 0x0011356c: or $a0, $a0, $v1
    v0 = -1;                                                    // 0x00113570: addiu $v0, $zero, -1
    v0 = (unsigned)v0 >> 4;  // 64-bit                          // 0x00113574: dsrl $v0, $v0, 4
    v1 = -0x10;                                                 // 0x00113578: addiu $v1, $zero, -0x10
    a1 = a1 & v0;                                               // 0x0011357c: and $a1, $a1, $v0
    t3 = t3 & v1;                                               // 0x00113580: and $t3, $t3, $v1
    a0 = a0 & a3;                                               // 0x00113584: and $a0, $a0, $a3
    a2 = a2 >> 0x10;  // 64-bit                                 // 0x00113588: dsra $a2, $a2, 0x10
    t2 = (int64_t)t2 << 0x30;                                   // 0x0011358c: dsll32 $t2, $t2, 0x10
    t0 = (int64_t)t0 << 0x30;                                   // 0x00113590: dsll32 $t0, $t0, 0x10
    a2 = a2 | t4;                                               // 0x00113594: or $a2, $a2, $t4
    t0 = t0 >> 0x10;  // 64-bit                                 // 0x00113598: dsra $t0, $t0, 0x10
    v0 = 0 | 0x8000;                                            // 0x0011359c: ori $v0, $zero, 0x8000
    v0 = (int64_t)v0 << 0x2d;                                   // 0x001135a0: dsll32 $v0, $v0, 0xd
    v1 = 0xe;                                                   // 0x001135a4: addiu $v1, $zero, 0xe
    a3 = 0 | 0x8000;                                            // 0x001135a8: ori $a3, $zero, 0x8000
    a3 = (int64_t)a3 << 0x2c;                                   // 0x001135ac: dsll32 $a3, $a3, 0xc
    t1 = (int64_t)t7 << 0x30;                                   // 0x001135b0: dsll32 $t1, $t7, 0x10
    t2 = (int64_t)t2 >> 0x30;                                   // 0x001135b4: dsra32 $t2, $t2, 0x10
    a1 = a1 | v0;                                               // 0x001135b8: or $a1, $a1, $v0
    t2 = t2 | t0;                                               // 0x001135bc: or $t2, $t2, $t0
    t3 = t3 | v1;                                               // 0x001135c0: or $t3, $t3, $v1
    a0 = a0 | a3;                                               // 0x001135c4: or $a0, $a0, $a3
    t5 = (int64_t)t5 << 0x38;                                   // 0x001135c8: dsll32 $t5, $t5, 0x18
    t1 = t1 >> 0x10;  // 64-bit                                 // 0x001135cc: dsra $t1, $t1, 0x10
    t4 = (int64_t)t8 << 0x30;                                   // 0x001135d0: dsll32 $t4, $t8, 0x10
    a2 = a2 | t5;                                               // 0x001135d4: or $a2, $a2, $t5
    t1 = t1 | t4;                                               // 0x001135d8: or $t1, $t1, $t4
    v0 = 0x50;                                                  // 0x001135dc: addiu $v0, $zero, 0x50
    v1 = 0x51;                                                  // 0x001135e0: addiu $v1, $zero, 0x51
    a3 = 0x52;                                                  // 0x001135e4: addiu $a3, $zero, 0x52
    t0 = 0x53;                                                  // 0x001135e8: addiu $t0, $zero, 0x53
    *(uint64_t*)((t6) + 0x50) = a0;                             // 0x001135ec: sd $a0, 0x50($t6)
    *(uint64_t*)(t6) = a1;                                      // 0x001135f0: sd $a1, 0($t6)
    *(uint64_t*)((t6) + 8) = t3;                                // 0x001135f4: sd $t3, 8($t6)
    *(uint64_t*)((t6) + 0x10) = a2;                             // 0x001135f8: sd $a2, 0x10($t6)
    *(uint64_t*)((t6) + 0x18) = v0;                             // 0x001135fc: sd $v0, 0x18($t6)
    *(uint64_t*)((t6) + 0x20) = t1;                             // 0x00113600: sd $t1, 0x20($t6)
    *(uint64_t*)((t6) + 0x28) = v1;                             // 0x00113604: sd $v1, 0x28($t6)
    *(uint64_t*)((t6) + 0x30) = t2;                             // 0x00113608: sd $t2, 0x30($t6)
    *(uint64_t*)((t6) + 0x38) = a3;                             // 0x0011360c: sd $a3, 0x38($t6)
    *(uint64_t*)((t6) + 0x48) = t0;                             // 0x00113610: sd $t0, 0x48($t6)
    *(uint64_t*)((t6) + 0x40) = 0;                              // 0x00113614: sd $zero, 0x40($t6)
    /* memory sync */                                           // 0x00113618: sync 
    v0 = 6;                                                     // 0x0011361c: addiu $v0, $zero, 6
label_0x113620:
    ra = *(int64_t*)(sp);                                       // 0x00113620: ld $ra, 0($sp)
    return;                                                     // 0x00113624: jr $ra
    sp = sp + 0x10;                                             // 0x00113628: addiu $sp, $sp, 0x10
}