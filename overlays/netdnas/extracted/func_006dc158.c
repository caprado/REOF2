void func_006dc158() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006dc158: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006dc15c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006dc160: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006dc164: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006dc168: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dc16c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006dc170: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006dc174: sd $s7, 0x38($sp)
    s7 = a3;                                                    // 0x006dc178: move $s7, $a3
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006dc17c: sd $fp, 0x40($sp)
    fp = a2;                                                    // 0x006dc180: move $fp, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006dc184: sd $s2, 0x10($sp)
    s6 = t0;                                                    // 0x006dc188: move $s6, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006dc18c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006dc190: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006dc194: sd $s5, 0x28($sp)
    if (v0 == 0) goto label_0x6dc24c;                           // 0x006dc198: beqz $v0, 0x6dc24c
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006dc19c: sd $ra, 0x48($sp)
    s5 = 0x9f8 << 16;                                           // 0x006dc1a0: lui $s5, 0x9f8
    s4 = 0xff << 16;                                            // 0x006dc1a4: lui $s4, 0xff
    s3 = 7 << 16;                                               // 0x006dc1a8: lui $s3, 7
    s5 = 0x09f8ed17;  // s5 | 0xed17                            // 0x006dc1ac: ori $s5, $s5, 0xed17
    s4 = 0x00ffffff;  // s4 | 0xffff                            // 0x006dc1b0: ori $s4, $s4, 0xffff
    s2 = 0xff00 << 16;                                          // 0x006dc1b4: lui $s2, 0xff00
    s3 = 0x0007ffff;  // s3 | 0xffff                            // 0x006dc1b8: ori $s3, $s3, 0xffff
    a0 = s0 - fp;                                               // 0x006dc1bc: subu $a0, $s0, $fp
label_0x6dc1c0:
    a1 = s7;                                                    // 0x006dc1c0: move $a1, $s7
    func_006db330();  // 6db330                                 // 0x006dc1c4: jal 0x6db330
    a2 = s6;                                                    // 0x006dc1c8: move $a2, $s6
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6dc240; }          // 0x006dc1cc: blezl $v0, 0x6dc240
    /* (delay slot executed only when the branch above is taken) */  // 0x006dc1d0: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006dc1d4: lw $v0, 0($s0)
    a2 = 0xff << 16;                                            // 0x006dc1d8: lui $a2, 0xff
    v0 = v0 ^ s5;                                               // 0x006dc1dc: xor $v0, $v0, $s5
    v1 = v0 << 0x18;                                            // 0x006dc1e0: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x006dc1e4: sra $v0, $v0, 8
    v1 = v1 & s2;                                               // 0x006dc1e8: and $v1, $v1, $s2
    v0 = v0 & s4;                                               // 0x006dc1ec: and $v0, $v0, $s4
    v0 = v0 | v1;                                               // 0x006dc1f0: or $v0, $v0, $v1
    v1 = 0xfff8 << 16;                                          // 0x006dc1f4: lui $v1, 0xfff8
    a0 = v0 << 0x13;                                            // 0x006dc1f8: sll $a0, $v0, 0x13
    v0 = v0 >> 0xd;                                             // 0x006dc1fc: sra $v0, $v0, 0xd
    a0 = a0 & v1;                                               // 0x006dc200: and $a0, $a0, $v1
    v0 = v0 & s3;                                               // 0x006dc204: and $v0, $v0, $s3
    v0 = v0 | a0;                                               // 0x006dc208: or $v0, $v0, $a0
    a1 = v0 << 0x10;                                            // 0x006dc20c: sll $a1, $v0, 0x10
    v1 = v0 << 8;                                               // 0x006dc210: sll $v1, $v0, 8
    a0 = v0 >> 8;                                               // 0x006dc214: sra $a0, $v0, 8
    v0 = v0 >> 0x10;                                            // 0x006dc218: sra $v0, $v0, 0x10
    v1 = v1 & 0xff00;                                           // 0x006dc21c: andi $v1, $v1, 0xff00
    a0 = a0 & a2;                                               // 0x006dc220: and $a0, $a0, $a2
    v0 = v0 & 0xff;                                             // 0x006dc224: andi $v0, $v0, 0xff
    a1 = a1 & s2;                                               // 0x006dc228: and $a1, $a1, $s2
    v1 = v1 | a0;                                               // 0x006dc22c: or $v1, $v1, $a0
    v0 = v0 | a1;                                               // 0x006dc230: or $v0, $v0, $a1
    v1 = v1 | v0;                                               // 0x006dc234: or $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x006dc238: sw $v1, 0($s0)
    s0 = s0 + 4;                                                // 0x006dc23c: addiu $s0, $s0, 4
label_0x6dc240:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dc240: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6dc1c0;                           // 0x006dc244: bnez $v0, 0x6dc1c0
    a0 = s0 - fp;                                               // 0x006dc248: subu $a0, $s0, $fp
label_0x6dc24c:
    s0 = *(int64_t*)(sp);                                       // 0x006dc24c: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006dc250: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006dc254: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006dc258: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006dc25c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006dc260: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006dc264: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006dc268: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006dc26c: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006dc270: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006dc274: ld $ra, 0x48($sp)
    return;                                                     // 0x006dc278: jr $ra
    sp = sp + 0x50;                                             // 0x006dc27c: addiu $sp, $sp, 0x50
}