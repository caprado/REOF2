void func_0066d090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0066d090: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0066d094: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066d098: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066d09c: sq $s0, 0($sp)
    s0 = *(int16_t*)(a0);                                       // 0x0066d0a0: lh $s0, 0($a0)
    a2 = *(int16_t*)((a0) + 8);                                 // 0x0066d0a4: lh $a2, 8($a0)
    s1 = *(int16_t*)((a0) + 0xc);                               // 0x0066d0a8: lh $s1, 0xc($a0)
    if (s0 < 0) goto label_0x66d0c4;                            // 0x0066d0ac: bltz $s0, 0x66d0c4
    v1 = *(int16_t*)((a0) + 4);                                 // 0x0066d0b0: lh $v1, 4($a0)
    v0 = (int64_t)v1 << 0x30;                                   // 0x0066d0b4: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0066d0b8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x66d0cc;                           // 0x0066d0bc: bgez $v0, 0x66d0cc
    v0 = s0 + 4;                                                // 0x0066d0c0: addiu $v0, $s0, 4
label_0x66d0c4:
    goto label_0x66d164;                                        // 0x0066d0c4: b 0x66d164
    v0 = 0;                                                     // 0x0066d0c8: move $v0, $zero
label_0x66d0cc:
    a1 = v1 & 0xffff;                                           // 0x0066d0cc: andi $a1, $v1, 0xffff
    func_005668e0();  // 5668e0                                 // 0x0066d0d0: jal 0x5668e0
    a0 = v0 & 0xffff;                                           // 0x0066d0d4: andi $a0, $v0, 0xffff
    if (v0 != 0) goto label_0x66d0e8;                           // 0x0066d0d8: bnez $v0, 0x66d0e8
    a1 = (int64_t)s1 << 0x30;                                   // 0x0066d0dc: dsll32 $a1, $s1, 0x10
    goto label_0x66d164;                                        // 0x0066d0e0: b 0x66d164
    v0 = 0;                                                     // 0x0066d0e4: move $v0, $zero
label_0x66d0e8:
    a2 = 0x36 << 16;                                            // 0x0066d0e8: lui $a2, 0x36
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0066d0ec: dsra32 $a1, $a1, 0x10
    a2 = 0x00362c70;  // a2 + 0x2c70                            // 0x0066d0f0: addiu $a2, $a2, 0x2c70
    t0 = 0;                                                     // 0x0066d0f4: move $t0, $zero
label_0x66d0f8:
    v1 = *(uint8_t*)(a2);                                       // 0x0066d0f8: lbu $v1, 0($a2)
    if (v1 == 0) goto label_0x66d150;                           // 0x0066d0fc: beqz $v1, 0x66d150
    /* nop */                                                   // 0x0066d100: nop 
    v1 = *(uint16_t*)((a2) + 4);                                // 0x0066d104: lhu $v1, 4($a2)
    if (v1 != s0) goto label_0x66d150;                          // 0x0066d108: bne $v1, $s0, 0x66d150
    /* nop */                                                   // 0x0066d10c: nop 
    v1 = *(uint8_t*)((a2) + 3);                                 // 0x0066d110: lbu $v1, 3($a2)
    if (v1 != a1) goto label_0x66d150;                          // 0x0066d114: bne $v1, $a1, 0x66d150
    a3 = 0;                                                     // 0x0066d118: move $a3, $zero
    goto label_0x66d148;                                        // 0x0066d11c: b 0x66d148
    v1 = (a3 < 4) ? 1 : 0;                                      // 0x0066d120: slti $v1, $a3, 4
label_0x66d124:
    a0 = v1 + 0x4c;                                             // 0x0066d124: addiu $a0, $v1, 0x4c
    v1 = *(uint8_t*)((v1) + 0x4c);                              // 0x0066d128: lbu $v1, 0x4c($v1)
    if (v1 != 0) goto label_0x66d140;                           // 0x0066d12c: bnez $v1, 0x66d140
    /* nop */                                                   // 0x0066d130: nop 
    v1 = *(uint8_t*)((v0) + 2);                                 // 0x0066d134: lbu $v1, 2($v0)
    goto label_0x66d150;                                        // 0x0066d138: b 0x66d150
    *(uint8_t*)(a0) = v1;                                       // 0x0066d13c: sb $v1, 0($a0)
label_0x66d140:
    a3 = a3 + 1;                                                // 0x0066d140: addiu $a3, $a3, 1
    v1 = (a3 < 4) ? 1 : 0;                                      // 0x0066d144: slti $v1, $a3, 4
label_0x66d148:
    if (v1 != 0) goto label_0x66d124;                           // 0x0066d148: bnez $v1, 0x66d124
    v1 = a2 + a3;                                               // 0x0066d14c: addu $v1, $a2, $a3
label_0x66d150:
    t0 = t0 + 1;                                                // 0x0066d150: addiu $t0, $t0, 1
    v1 = (t0 < 0x40) ? 1 : 0;                                   // 0x0066d154: slti $v1, $t0, 0x40
    if (v1 != 0) goto label_0x66d0f8;                           // 0x0066d158: bnez $v1, 0x66d0f8
    a2 = a2 + 0x78;                                             // 0x0066d15c: addiu $a2, $a2, 0x78
    v0 = 0;                                                     // 0x0066d160: move $v0, $zero
label_0x66d164:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0066d164: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066d168: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066d16c: lq $s0, 0($sp)
    return;                                                     // 0x0066d170: jr $ra
    sp = sp + 0x30;                                             // 0x0066d174: addiu $sp, $sp, 0x30
}