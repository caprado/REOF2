void func_005771b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005771b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005771b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005771b8: sq $s0, 0($sp)
    func_0010ae00();  // 10ae00                                 // 0x005771bc: jal 0x10ae00
    s0 = a0;                                                    // 0x005771c0: move $s0, $a0
    t0 = v0;                                                    // 0x005771c4: move $t0, $v0
    a3 = 0;                                                     // 0x005771c8: move $a3, $zero
    goto label_0x577240;                                        // 0x005771cc: b 0x577240
    a2 = 0;                                                     // 0x005771d0: move $a2, $zero
label_0x5771d4:
    a1 = *(uint8_t*)(a0);                                       // 0x005771d4: lbu $a1, 0($a0)
    at = (a1 < 0x80) ? 1 : 0;                                   // 0x005771d8: slti $at, $a1, 0x80
    if (at == 0) goto label_0x5771f4;                           // 0x005771dc: beqz $at, 0x5771f4
    v1 = (a1 < 0xa0) ? 1 : 0;                                   // 0x005771e0: slti $v1, $a1, 0xa0
    v1 = s0 + a2;                                               // 0x005771e4: addu $v1, $s0, $a2
    *(uint8_t*)(v1) = a1;                                       // 0x005771e8: sb $a1, 0($v1)
    goto label_0x57723c;                                        // 0x005771ec: b 0x57723c
    a2 = a2 + 1;                                                // 0x005771f0: addiu $a2, $a2, 1
label_0x5771f4:
    if (v1 != 0) goto label_0x577214;                           // 0x005771f4: bnez $v1, 0x577214
    at = (a1 < 0xe0) ? 1 : 0;                                   // 0x005771f8: slti $at, $a1, 0xe0
    if (at == 0) goto label_0x577214;                           // 0x005771fc: beqz $at, 0x577214
    v1 = s0 + a2;                                               // 0x00577200: addu $v1, $s0, $a2
    a0 = 0x5f;                                                  // 0x00577204: addiu $a0, $zero, 0x5f
    *(uint8_t*)(v1) = a0;                                       // 0x00577208: sb $a0, 0($v1)
    goto label_0x57723c;                                        // 0x0057720c: b 0x57723c
    a2 = a2 + 1;                                                // 0x00577210: addiu $a2, $a2, 1
label_0x577214:
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x00577214: lbu $v0, 1($a0)
    v1 = a1 << 8;                                               // 0x00577218: sll $v1, $a1, 8
    a3 = a3 + 1;                                                // 0x0057721c: addiu $a3, $a3, 1
    func_005770d0();  // 5770d0                                 // 0x00577220: jal 0x5770d0
    a0 = v1 | v0;                                               // 0x00577224: or $a0, $v1, $v0
    a0 = s0 + a2;                                               // 0x00577228: addu $a0, $s0, $a2
    v1 = v0 >> 8;                                               // 0x0057722c: sra $v1, $v0, 8
    *(uint8_t*)(a0) = v1;                                       // 0x00577230: sb $v1, 0($a0)
    a2 = a2 + 2;                                                // 0x00577234: addiu $a2, $a2, 2
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x00577238: sb $v0, 1($a0)
label_0x57723c:
    a3 = a3 + 1;                                                // 0x0057723c: addiu $a3, $a3, 1
label_0x577240:
    v1 = (a3 < t0) ? 1 : 0;                                     // 0x00577240: slt $v1, $a3, $t0
    if (v1 != 0) goto label_0x5771d4;                           // 0x00577244: bnez $v1, 0x5771d4
    a0 = s0 + a3;                                               // 0x00577248: addu $a0, $s0, $a3
    v1 = s0 + a2;                                               // 0x0057724c: addu $v1, $s0, $a2
    *(uint8_t*)(v1) = 0;                                        // 0x00577250: sb $zero, 0($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00577254: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00577258: lq $s0, 0($sp)
    return;                                                     // 0x0057725c: jr $ra
    sp = sp + 0x20;                                             // 0x00577260: addiu $sp, $sp, 0x20
}