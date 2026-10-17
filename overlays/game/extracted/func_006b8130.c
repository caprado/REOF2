void func_006b8130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b8130: addiu $sp, $sp, -0x10
    t1 = 0x76 << 16;                                            // 0x006b8134: lui $t1, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x006b8138: sd $ra, 0($sp)
    a3 = a0;                                                    // 0x006b813c: move $a3, $a0
    a2 = a1;                                                    // 0x006b8140: move $a2, $a1
    func_006b80c0();  // 6b80c0                                 // 0x006b8144: jal 0x6b80c0
    t1 = 0x00767110;  // t1 + 0x7110                            // 0x006b8148: addiu $t1, $t1, 0x7110
    if (v0 == 0) goto label_0x6b815c;                           // 0x006b814c: beqz $v0, 0x6b815c
    t0 = (int64_t)a2 << 0x30;                                   // 0x006b8150: dsll32 $t0, $a2, 0x10
    goto label_0x6b825c;                                        // 0x006b8154: b 0x6b825c
    v0 = 0xb;                                                   // 0x006b8158: addiu $v0, $zero, 0xb
label_0x6b815c:
    a1 = *(int32_t*)((t1) + 0x6c);                              // 0x006b815c: lw $a1, 0x6c($t1)
    a2 = a3 & 0xff;                                             // 0x006b8160: andi $a2, $a3, 0xff
    at = 0x77 << 16;                                            // 0x006b8164: lui $at, 0x77
    a3 = g_0076a700;  // Global at 0x0076a700                   // 0x006b8168: lw $a3, -0x5900($at)
    t0 = (int64_t)t0 >> 0x30;                                   // 0x006b816c: dsra32 $t0, $t0, 0x10
    v0 = 0;                                                     // 0x006b8170: move $v0, $zero
    a0 = 0xff;                                                  // 0x006b8174: addiu $a0, $zero, 0xff
    goto label_0x6b824c;                                        // 0x006b8178: b 0x6b824c
    v1 = a1 + -1;                                               // 0x006b817c: addiu $v1, $a1, -1
label_0x6b8180:
    t5 = *(int32_t*)((t1) + 0x78);                              // 0x006b8180: lw $t5, 0x78($t1)
    t2 = v0 << 1;                                               // 0x006b8184: sll $t2, $v0, 1
    t2 = t2 + v0;                                               // 0x006b8188: addu $t2, $t2, $v0
    t2 = t2 << 3;                                               // 0x006b818c: sll $t2, $t2, 3
    t2 = t2 - v0;                                               // 0x006b8190: subu $t2, $t2, $v0
    t2 = t2 << 2;                                               // 0x006b8194: sll $t2, $t2, 2
    t6 = t5 + t2;                                               // 0x006b8198: addu $t6, $t5, $t2
    t2 = *(uint8_t*)((t6) + 0x40);                              // 0x006b819c: lbu $t2, 0x40($t6)
    if (t2 == a0) goto label_0x6b81ec;                          // 0x006b81a0: beq $t2, $a0, 0x6b81ec
    /* nop */                                                   // 0x006b81a4: nop 
    if (v0 == v1) goto label_0x6b81ec;                          // 0x006b81a8: beq $v0, $v1, 0x6b81ec
    t4 = v0 + 1;                                                // 0x006b81ac: addiu $t4, $v0, 1
    t2 = *(uint8_t*)((t6) + 0x41);                              // 0x006b81b0: lbu $t2, 0x41($t6)
    t3 = t4 << 1;                                               // 0x006b81b4: sll $t3, $t4, 1
    t3 = t3 + t4;                                               // 0x006b81b8: addu $t3, $t3, $t4
    t3 = t3 << 3;                                               // 0x006b81bc: sll $t3, $t3, 3
    t3 = t3 - t4;                                               // 0x006b81c0: subu $t3, $t3, $t4
    t3 = t3 << 2;                                               // 0x006b81c4: sll $t3, $t3, 2
    t5 = t5 + t3;                                               // 0x006b81c8: addu $t5, $t5, $t3
    t3 = *(uint8_t*)((t5) + 0x41);                              // 0x006b81cc: lbu $t3, 0x41($t5)
    if (t3 != t2) goto label_0x6b81ec;                          // 0x006b81d0: bne $t3, $t2, 0x6b81ec
    t4 = *(int16_t*)((t5) + 0x4c);                              // 0x006b81d4: lh $t4, 0x4c($t5)
    t2 = (int64_t)t4 << 0x30;                                   // 0x006b81d8: dsll32 $t2, $t4, 0x10
    t2 = (int64_t)t2 >> 0x30;                                   // 0x006b81dc: dsra32 $t2, $t2, 0x10
    at = (t0 < t2) ? 1 : 0;                                     // 0x006b81e0: slt $at, $t0, $t2
    if (at == 0) goto label_0x6b8248;                           // 0x006b81e4: beqz $at, 0x6b8248
    /* nop */                                                   // 0x006b81e8: nop 
label_0x6b81ec:
    t2 = *(int32_t*)((t6) + 0x44);                              // 0x006b81ec: lw $t2, 0x44($t6)
    t7 = 0;                                                     // 0x006b81f0: move $t7, $zero
    t6 = *(uint8_t*)((t6) + 0x42);                              // 0x006b81f4: lbu $t6, 0x42($t6)
    goto label_0x6b823c;                                        // 0x006b81f8: b 0x6b823c
    t5 = t2 + a3;                                               // 0x006b81fc: addu $t5, $t2, $a3
label_0x6b8200:
    t4 = *(uint8_t*)(t5);                                       // 0x006b8200: lbu $t4, 0($t5)
    t2 = *(int32_t*)((t1) + 0x74);                              // 0x006b8204: lw $t2, 0x74($t1)
    t3 = t4 << 2;                                               // 0x006b8208: sll $t3, $t4, 2
    t3 = t3 + t4;                                               // 0x006b820c: addu $t3, $t3, $t4
    t3 = t3 << 1;                                               // 0x006b8210: sll $t3, $t3, 1
    t3 = t3 + t4;                                               // 0x006b8214: addu $t3, $t3, $t4
    t3 = t3 << 3;                                               // 0x006b8218: sll $t3, $t3, 3
    t2 = t2 + t3;                                               // 0x006b821c: addu $t2, $t2, $t3
    t2 = *(uint8_t*)((t2) + 1);                                 // 0x006b8220: lbu $t2, 1($t2)
    if (t2 != a2) goto label_0x6b8234;                          // 0x006b8224: bne $t2, $a2, 0x6b8234
    /* nop */                                                   // 0x006b8228: nop 
    goto label_0x6b8260;                                        // 0x006b822c: b 0x6b8260
    ra = *(int64_t*)(sp);                                       // 0x006b8230: ld $ra, 0($sp)
label_0x6b8234:
    t5 = t5 + 6;                                                // 0x006b8234: addiu $t5, $t5, 6
    t7 = t7 + 1;                                                // 0x006b8238: addiu $t7, $t7, 1
label_0x6b823c:
    t2 = (t7 < t6) ? 1 : 0;                                     // 0x006b823c: slt $t2, $t7, $t6
    if (t2 != 0) goto label_0x6b8200;                           // 0x006b8240: bnez $t2, 0x6b8200
    /* nop */                                                   // 0x006b8244: nop 
label_0x6b8248:
    v0 = v0 + 1;                                                // 0x006b8248: addiu $v0, $v0, 1
label_0x6b824c:
    t2 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006b824c: sltu $t2, $v0, $a1
    if (t2 != 0) goto label_0x6b8180;                           // 0x006b8250: bnez $t2, 0x6b8180
    /* nop */                                                   // 0x006b8254: nop 
    v0 = -1;                                                    // 0x006b8258: addiu $v0, $zero, -1
label_0x6b825c:
    ra = *(int64_t*)(sp);                                       // 0x006b825c: ld $ra, 0($sp)
label_0x6b8260:
    return;                                                     // 0x006b8260: jr $ra
    sp = sp + 0x10;                                             // 0x006b8264: addiu $sp, $sp, 0x10
}