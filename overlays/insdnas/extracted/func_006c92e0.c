void func_006c92e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c92e0: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006c92e4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c92e8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c92ec: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006c92f0: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c92f4: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006c92f8: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006c92fc: sd $s7, 0x38($sp)
    s7 = a3;                                                    // 0x006c9300: move $s7, $a3
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006c9304: sd $fp, 0x40($sp)
    fp = a2;                                                    // 0x006c9308: move $fp, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c930c: sd $s2, 0x10($sp)
    s6 = t0;                                                    // 0x006c9310: move $s6, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c9314: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c9318: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c931c: sd $s5, 0x28($sp)
    if (v0 == 0) goto label_0x6c93d4;                           // 0x006c9320: beqz $v0, 0x6c93d4
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006c9324: sd $ra, 0x48($sp)
    s5 = 0x9f8 << 16;                                           // 0x006c9328: lui $s5, 0x9f8
    s4 = 0xff << 16;                                            // 0x006c932c: lui $s4, 0xff
    s3 = 7 << 16;                                               // 0x006c9330: lui $s3, 7
    s5 = 0x09f8ed17;  // s5 | 0xed17                            // 0x006c9334: ori $s5, $s5, 0xed17
    s4 = 0x00ffffff;  // s4 | 0xffff                            // 0x006c9338: ori $s4, $s4, 0xffff
    s2 = 0xff00 << 16;                                          // 0x006c933c: lui $s2, 0xff00
    s3 = 0x0007ffff;  // s3 | 0xffff                            // 0x006c9340: ori $s3, $s3, 0xffff
    a0 = s0 - fp;                                               // 0x006c9344: subu $a0, $s0, $fp
label_0x6c9348:
    a1 = s7;                                                    // 0x006c9348: move $a1, $s7
    func_006d7a78();  // 6d7a78                                 // 0x006c934c: jal 0x6d7a78
    a2 = s6;                                                    // 0x006c9350: move $a2, $s6
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6c93c8; }          // 0x006c9354: blezl $v0, 0x6c93c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9358: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006c935c: lw $v0, 0($s0)
    a2 = 0xff << 16;                                            // 0x006c9360: lui $a2, 0xff
    v0 = v0 ^ s5;                                               // 0x006c9364: xor $v0, $v0, $s5
    v1 = v0 << 0x18;                                            // 0x006c9368: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x006c936c: sra $v0, $v0, 8
    v1 = v1 & s2;                                               // 0x006c9370: and $v1, $v1, $s2
    v0 = v0 & s4;                                               // 0x006c9374: and $v0, $v0, $s4
    v0 = v0 | v1;                                               // 0x006c9378: or $v0, $v0, $v1
    v1 = 0xfff8 << 16;                                          // 0x006c937c: lui $v1, 0xfff8
    a0 = v0 << 0x13;                                            // 0x006c9380: sll $a0, $v0, 0x13
    v0 = v0 >> 0xd;                                             // 0x006c9384: sra $v0, $v0, 0xd
    a0 = a0 & v1;                                               // 0x006c9388: and $a0, $a0, $v1
    v0 = v0 & s3;                                               // 0x006c938c: and $v0, $v0, $s3
    v0 = v0 | a0;                                               // 0x006c9390: or $v0, $v0, $a0
    a1 = v0 << 0x10;                                            // 0x006c9394: sll $a1, $v0, 0x10
    v1 = v0 << 8;                                               // 0x006c9398: sll $v1, $v0, 8
    a0 = v0 >> 8;                                               // 0x006c939c: sra $a0, $v0, 8
    v0 = v0 >> 0x10;                                            // 0x006c93a0: sra $v0, $v0, 0x10
    v1 = v1 & 0xff00;                                           // 0x006c93a4: andi $v1, $v1, 0xff00
    a0 = a0 & a2;                                               // 0x006c93a8: and $a0, $a0, $a2
    v0 = v0 & 0xff;                                             // 0x006c93ac: andi $v0, $v0, 0xff
    a1 = a1 & s2;                                               // 0x006c93b0: and $a1, $a1, $s2
    v1 = v1 | a0;                                               // 0x006c93b4: or $v1, $v1, $a0
    v0 = v0 | a1;                                               // 0x006c93b8: or $v0, $v0, $a1
    v1 = v1 | v0;                                               // 0x006c93bc: or $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x006c93c0: sw $v1, 0($s0)
    s0 = s0 + 4;                                                // 0x006c93c4: addiu $s0, $s0, 4
label_0x6c93c8:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c93c8: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6c9348;                           // 0x006c93cc: bnez $v0, 0x6c9348
    a0 = s0 - fp;                                               // 0x006c93d0: subu $a0, $s0, $fp
label_0x6c93d4:
    s0 = *(int64_t*)(sp);                                       // 0x006c93d4: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006c93d8: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c93dc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c93e0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c93e4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c93e8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c93ec: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006c93f0: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006c93f4: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006c93f8: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006c93fc: ld $ra, 0x48($sp)
    return;                                                     // 0x006c9400: jr $ra
    sp = sp + 0x50;                                             // 0x006c9404: addiu $sp, $sp, 0x50
}