void func_0067c1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067c1c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067c1c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067c1c8: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xbf4);                             // 0x0067c1cc: lh $v1, 0xbf4($a0)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x0067c1d0: lh $v0, 0x92($a0)
    v0 = v1 + v0;                                               // 0x0067c1d4: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x10) = v0;                             // 0x0067c1d8: sh $v0, 0x10($a0)
    v0 = *(int16_t*)((a0) + 0xbf4);                             // 0x0067c1dc: lh $v0, 0xbf4($a0)
    at = (v0 < 0x5000) ? 1 : 0;                                 // 0x0067c1e0: slti $at, $v0, 0x5000
    if (at == 0) goto label_0x67c1f8;                           // 0x0067c1e4: beqz $at, 0x67c1f8
    s0 = a0;                                                    // 0x0067c1e8: move $s0, $a0
    at = (v0 < -0x4fff) ? 1 : 0;                                // 0x0067c1ec: slti $at, $v0, -0x4fff
    if (at == 0) goto label_0x67c21c;                           // 0x0067c1f0: beqz $at, 0x67c21c
    /* nop */                                                   // 0x0067c1f4: nop 
label_0x67c1f8:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067c1f8: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0067c1fc: move $a0, $s0
    a1 = 0x40;                                                  // 0x0067c200: addiu $a1, $zero, 0x40
    a2 = 0;                                                     // 0x0067c204: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067c208: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067c20c: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067c210: sb $v0, 0xa($s0)
    goto label_0x67c238;                                        // 0x0067c214: b 0x67c238
    a0 = *(uint8_t*)((s0) + 0x115);                             // 0x0067c218: lbu $a0, 0x115($s0)
label_0x67c21c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067c21c: lbu $v0, 0xa($s0)
    a1 = 0x1b;                                                  // 0x0067c220: addiu $a1, $zero, 0x1b
    a2 = 0;                                                     // 0x0067c224: move $a2, $zero
    v0 = v0 + 3;                                                // 0x0067c228: addiu $v0, $v0, 3
    func_00686670();  // 686670                                 // 0x0067c22c: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067c230: sb $v0, 0xa($s0)
    a0 = *(uint8_t*)((s0) + 0x115);                             // 0x0067c234: lbu $a0, 0x115($s0)
label_0x67c238:
    v1 = -0x21;                                                 // 0x0067c238: addiu $v1, $zero, -0x21
    a0 = a0 & 0xfe;                                             // 0x0067c23c: andi $a0, $a0, 0xfe
    *(uint8_t*)((s0) + 0x115) = a0;                             // 0x0067c240: sb $a0, 0x115($s0)
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067c244: lw $a0, 0xcb0($s0)
    v1 = a0 & v1;                                               // 0x0067c248: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x0067c24c: sw $v1, 0xcb0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c250: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067c254: lq $s0, 0($sp)
    return;                                                     // 0x0067c258: jr $ra
    sp = sp + 0x20;                                             // 0x0067c25c: addiu $sp, $sp, 0x20
}