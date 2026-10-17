void func_005bdba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005bdba0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005bdba4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bdba8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bdbac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bdbb0: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005bdbb4: move $s1, $a0
    func_0019d130();  // 19d130                                 // 0x005bdbb8: jal 0x19d130
    *(vec128_t*)(sp) = s0;                                      // 0x005bdbbc: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x005bdbc0: move $s0, $v0
    if (s0 != 0) goto label_0x5bdbd4;                           // 0x005bdbc4: bnez $s0, 0x5bdbd4
    /* nop */                                                   // 0x005bdbc8: nop 
    goto label_0x5bdda0;                                        // 0x005bdbcc: b 0x5bdda0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005bdbd0: ld $ra, 0x40($sp)
label_0x5bdbd4:
    v0 = 0xffff << 16;                                          // 0x005bdbd4: lui $v0, 0xffff
    v1 = 0x28 << 16;                                            // 0x005bdbd8: lui $v1, 0x28
    v0 = s0 & v0;                                               // 0x005bdbdc: and $v0, $s0, $v0
    *(uint32_t*)((sp) + 0x50) = 0;                              // 0x005bdbe0: sw $zero, 0x50($sp)
    s2 = (unsigned)v0 >> 0x10;                                  // 0x005bdbe4: srl $s2, $v0, 0x10
    t2 = sp + 0x64;                                             // 0x005bdbe8: addiu $t2, $sp, 0x64
    v0 = 4;                                                     // 0x005bdbec: addiu $v0, $zero, 4
    a2 = 8;                                                     // 0x005bdbf0: addiu $a2, $zero, 8
    *(uint32_t*)(t2) = v0;                                      // 0x005bdbf4: sw $v0, 0($t2)
    a0 = s2 + -1;                                               // 0x005bdbf8: addiu $a0, $s2, -1
    *(uint32_t*)((sp) + 0x68) = a2;                             // 0x005bdbfc: sw $a2, 0x68($sp)
    t5 = sp + 0x6c;                                             // 0x005bdc00: addiu $t5, $sp, 0x6c
    t1 = 0x10;                                                  // 0x005bdc04: addiu $t1, $zero, 0x10
    t0 = 0xff;                                                  // 0x005bdc08: addiu $t0, $zero, 0xff
    *(uint32_t*)(t5) = t1;                                      // 0x005bdc0c: sw $t1, 0($t5)
    v0 = a0 << 3;                                               // 0x005bdc10: sll $v0, $a0, 3
    v0 = v0 - a0;                                               // 0x005bdc14: subu $v0, $v0, $a0
    t4 = sp + 0x84;                                             // 0x005bdc18: addiu $t4, $sp, 0x84
    *(uint32_t*)((sp) + 0x70) = t0;                             // 0x005bdc1c: sw $t0, 0x70($sp)
    a3 = 0x18;                                                  // 0x005bdc20: addiu $a3, $zero, 0x18
    *(uint32_t*)((sp) + 0x74) = a2;                             // 0x005bdc24: sw $a2, 0x74($sp)
    v1 = 0x00285480;  // v1 + 0x5480                            // 0x005bdc28: addiu $v1, $v1, 0x5480
    v0 = v0 << 3;                                               // 0x005bdc2c: sll $v0, $v0, 3
    *(uint32_t*)((sp) + 0x78) = a2;                             // 0x005bdc30: sw $a2, 0x78($sp)
    s3 = v1 + v0;                                               // 0x005bdc34: addu $s3, $v1, $v0
    *(uint32_t*)((sp) + 0x7c) = t0;                             // 0x005bdc38: sw $t0, 0x7c($sp)
    *(uint32_t*)((sp) + 0x80) = a2;                             // 0x005bdc3c: sw $a2, 0x80($sp)
    t3 = sp + 0x54;                                             // 0x005bdc40: addiu $t3, $sp, 0x54
    *(uint32_t*)(t4) = 0;                                       // 0x005bdc44: sw $zero, 0($t4)
    v1 = 0x100;                                                 // 0x005bdc48: addiu $v1, $zero, 0x100
    *(uint32_t*)((sp) + 0x8c) = a2;                             // 0x005bdc4c: sw $a2, 0x8c($sp)
    v0 = 1;                                                     // 0x005bdc50: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x90) = a3;                             // 0x005bdc54: sw $a3, 0x90($sp)
    a0 = sp + 0x50;                                             // 0x005bdc58: addiu $a0, $sp, 0x50
    *(uint32_t*)((sp) + 0x88) = t0;                             // 0x005bdc5c: sw $t0, 0x88($sp)
    a1 = s0;                                                    // 0x005bdc60: move $a1, $s0
    *(uint32_t*)((sp) + 0x94) = t0;                             // 0x005bdc64: sw $t0, 0x94($sp)
    a2 = s1;                                                    // 0x005bdc68: move $a2, $s1
    *(uint32_t*)(t5) = 0;                                       // 0x005bdc6c: sw $zero, 0($t5)
    *(uint32_t*)(t4) = t1;                                      // 0x005bdc70: sw $t1, 0($t4)
    *(uint32_t*)(t3) = v1;                                      // 0x005bdc74: sw $v1, 0($t3)
    *(uint32_t*)((sp) + 0x58) = v0;                             // 0x005bdc78: sw $v0, 0x58($sp)
    v1 = *(int32_t*)(t2);                                       // 0x005bdc7c: lw $v1, 0($t2)
    v0 = *(int32_t*)(t3);                                       // 0x005bdc80: lw $v0, 0($t3)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005bdc84: mult $v0, $v1, $v0
    func_0019ceb0();  // 19ceb0                                 // 0x005bdc88: jal 0x19ceb0
    *(uint32_t*)((sp) + 0x5c) = v0;                             // 0x005bdc8c: sw $v0, 0x5c($sp)
    a0 = *(int32_t*)((s3) + 8);                                 // 0x005bdc90: lw $a0, 8($s3)
    func_0018dab0();  // 18dab0                                 // 0x005bdc94: jal 0x18dab0
    a1 = 2;                                                     // 0x005bdc98: addiu $a1, $zero, 2
    *(uint32_t*)((s3) + 0x24) = v0;                             // 0x005bdc9c: sw $v0, 0x24($s3)
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x005bdca0: lw $a0, 0x24($s3)
    if (a0 != 0) goto label_0x5bdcbc;                           // 0x005bdca4: bnez $a0, 0x5bdcbc
    /* nop */                                                   // 0x005bdca8: nop 
    func_0019d390();  // 19d390                                 // 0x005bdcac: jal 0x19d390
    a0 = s2;                                                    // 0x005bdcb0: move $a0, $s2
    goto label_0x5bdd9c;                                        // 0x005bdcb4: b 0x5bdd9c
    v0 = 0;                                                     // 0x005bdcb8: move $v0, $zero
label_0x5bdcbc:
    func_0018db00();  // 18db00                                 // 0x005bdcbc: jal 0x18db00
    /* nop */                                                   // 0x005bdcc0: nop 
    at = 0x6a << 16;                                            // 0x005bdcc4: lui $at, 0x6a
    v1 = 0x5f << 16;                                            // 0x005bdcc8: lui $v1, 0x5f
    a1 = g_006a76b0;  // Global at 0x006a76b0                   // 0x005bdccc: lw $a1, 0x76b0($at)
    a0 = 0;                                                     // 0x005bdcd0: move $a0, $zero
    t0 = 0xff;                                                  // 0x005bdcd4: addiu $t0, $zero, 0xff
    v1 = 0x005e9d40;  // v1 + -0x62c0                           // 0x005bdcd8: addiu $v1, $v1, -0x62c0
    goto label_0x5bdd74;                                        // 0x005bdcdc: b 0x5bdd74
    a3 = 0x80;                                                  // 0x005bdce0: addiu $a3, $zero, 0x80
label_0x5bdce4:
    t1 = t3 & 0xe0;                                             // 0x005bdce4: andi $t1, $t3, 0xe0
    t2 = v1 + a2;                                               // 0x005bdce8: addu $t2, $v1, $a2
    at = 0x6a << 16;                                            // 0x005bdcec: lui $at, 0x6a
    t2 = *(uint8_t*)(t2);                                       // 0x005bdcf0: lbu $t2, 0($t2)
    a2 = *(uint8_t*)(a1);                                       // 0x005bdcf4: lbu $a2, 0($a1)
    t1 = t1 + t2;                                               // 0x005bdcf8: addu $t1, $t1, $t2
    t1 = t1 & 0xffff;                                           // 0x005bdcfc: andi $t1, $t1, 0xffff
    t1 = t1 << 2;                                               // 0x005bdd00: sll $t1, $t1, 2
    t1 = t1 & 0xffff;                                           // 0x005bdd04: andi $t1, $t1, 0xffff
    t2 = v0 + t1;                                               // 0x005bdd08: addu $t2, $v0, $t1
    *(uint8_t*)(t2) = a2;                                       // 0x005bdd0c: sb $a2, 0($t2)
    a2 = *(uint8_t*)((a1) + 1);                                 // 0x005bdd10: lbu $a2, 1($a1)
    *(uint8_t*)((t2) + 1) = a2;                                 // 0x005bdd14: sb $a2, 1($t2)
    a2 = *(uint8_t*)((a1) + 2);                                 // 0x005bdd18: lbu $a2, 2($a1)
    *(uint8_t*)((t2) + 2) = a2;                                 // 0x005bdd1c: sb $a2, 2($t2)
    a2 = g_006a7624;  // Global at 0x006a7624                   // 0x005bdd20: lbu $a2, 0x7624($at)
    if (a2 == 0) goto label_0x5bdd68;                           // 0x005bdd24: beqz $a2, 0x5bdd68
    a1 = a1 + 3;                                                // 0x005bdd28: addiu $a1, $a1, 3
    at = 0x6a << 16;                                            // 0x005bdd2c: lui $at, 0x6a
    a2 = g_006a76bc;  // Global at 0x006a76bc                   // 0x005bdd30: lhu $a2, 0x76bc($at)
    at = (t3 < a2) ? 1 : 0;                                     // 0x005bdd34: slt $at, $t3, $a2
    if (at == 0) goto label_0x5bdd60;                           // 0x005bdd38: beqz $at, 0x5bdd60
    at = 0x6a << 16;                                            // 0x005bdd3c: lui $at, 0x6a
    t1 = a0 & 0xffff;                                           // 0x005bdd40: andi $t1, $a0, 0xffff
    a2 = g_006a76b8;  // Global at 0x006a76b8                   // 0x005bdd44: lw $a2, 0x76b8($at)
    a2 = a2 + t1;                                               // 0x005bdd48: addu $a2, $a2, $t1
    a2 = *(uint8_t*)(a2);                                       // 0x005bdd4c: lbu $a2, 0($a2)
    if (a2 == t0) goto label_0x5bdd60;                          // 0x005bdd50: beq $a2, $t0, 0x5bdd60
    /* nop */                                                   // 0x005bdd54: nop 
    goto label_0x5bdd6c;                                        // 0x005bdd58: b 0x5bdd6c
    *(uint8_t*)((t2) + 3) = 0;                                  // 0x005bdd5c: sb $zero, 3($t2)
label_0x5bdd60:
    goto label_0x5bdd6c;                                        // 0x005bdd60: b 0x5bdd6c
    *(uint8_t*)((t2) + 3) = a3;                                 // 0x005bdd64: sb $a3, 3($t2)
label_0x5bdd68:
    *(uint8_t*)((t2) + 3) = a3;                                 // 0x005bdd68: sb $a3, 3($t2)
label_0x5bdd6c:
    a0 = a0 + 1;                                                // 0x005bdd6c: addiu $a0, $a0, 1
    a0 = a0 & 0xffff;                                           // 0x005bdd70: andi $a0, $a0, 0xffff
label_0x5bdd74:
    at = 0x6a << 16;                                            // 0x005bdd74: lui $at, 0x6a
    t3 = a0 & 0xffff;                                           // 0x005bdd78: andi $t3, $a0, 0xffff
    a2 = g_006a76b4;  // Global at 0x006a76b4                   // 0x005bdd7c: lhu $a2, 0x76b4($at)
    a2 = (t3 < a2) ? 1 : 0;                                     // 0x005bdd80: slt $a2, $t3, $a2
    if (a2 != 0) goto label_0x5bdce4;                           // 0x005bdd84: bnez $a2, 0x5bdce4
    a2 = t3 & 0x1f;                                             // 0x005bdd88: andi $a2, $t3, 0x1f
    a1 = s1;                                                    // 0x005bdd8c: move $a1, $s1
    func_0019d020();  // 19d020                                 // 0x005bdd90: jal 0x19d020
    a0 = s0;                                                    // 0x005bdd94: move $a0, $s0
    v0 = s0;                                                    // 0x005bdd98: move $v0, $s0
label_0x5bdd9c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005bdd9c: ld $ra, 0x40($sp)
label_0x5bdda0:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bdda0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bdda4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bdda8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bddac: lq $s0, 0($sp)
    return;                                                     // 0x005bddb0: jr $ra
    sp = sp + 0xa0;                                             // 0x005bddb4: addiu $sp, $sp, 0xa0
}