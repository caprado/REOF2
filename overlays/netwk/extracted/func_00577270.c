void func_00577270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00577270: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00577274: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00577278: sq $s0, 0($sp)
    func_0010ae00();  // 10ae00                                 // 0x0057727c: jal 0x10ae00
    s0 = a0;                                                    // 0x00577280: move $s0, $a0
    t1 = v0;                                                    // 0x00577284: move $t1, $v0
    t0 = 0;                                                     // 0x00577288: move $t0, $zero
    goto label_0x57730c;                                        // 0x0057728c: b 0x57730c
    a3 = 0;                                                     // 0x00577290: move $a3, $zero
label_0x577294:
    a0 = *(uint8_t*)(v1);                                       // 0x00577294: lbu $a0, 0($v1)
    at = (a0 < 0x80) ? 1 : 0;                                   // 0x00577298: slti $at, $a0, 0x80
    if (at == 0) goto label_0x5772b4;                           // 0x0057729c: beqz $at, 0x5772b4
    /* nop */                                                   // 0x005772a0: nop 
    v1 = s0 + a3;                                               // 0x005772a4: addu $v1, $s0, $a3
    *(uint8_t*)(v1) = a0;                                       // 0x005772a8: sb $a0, 0($v1)
    goto label_0x577308;                                        // 0x005772ac: b 0x577308
    a3 = a3 + 1;                                                // 0x005772b0: addiu $a3, $a3, 1
label_0x5772b4:
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x005772b4: lbu $v1, 1($v1)
    a0 = a0 << 8;                                               // 0x005772b8: sll $a0, $a0, 8
    at = 0 | 0x8ea1;                                            // 0x005772bc: ori $at, $zero, 0x8ea1
    a0 = a0 | v1;                                               // 0x005772c0: or $a0, $a0, $v1
    at = (a0 < at) ? 1 : 0;                                     // 0x005772c4: slt $at, $a0, $at
    if (at != 0) goto label_0x5772ec;                           // 0x005772c8: bnez $at, 0x5772ec
    t0 = t0 + 1;                                                // 0x005772cc: addiu $t0, $t0, 1
    at = 0 | 0x8eff;                                            // 0x005772d0: ori $at, $zero, 0x8eff
    at = (a0 < at) ? 1 : 0;                                     // 0x005772d4: slt $at, $a0, $at
    if (at == 0) goto label_0x5772ec;                           // 0x005772d8: beqz $at, 0x5772ec
    v1 = s0 + a3;                                               // 0x005772dc: addu $v1, $s0, $a3
    *(uint8_t*)(v1) = a0;                                       // 0x005772e0: sb $a0, 0($v1)
    goto label_0x577308;                                        // 0x005772e4: b 0x577308
    a3 = a3 + 1;                                                // 0x005772e8: addiu $a3, $a3, 1
label_0x5772ec:
    func_00577150();  // 577150                                 // 0x005772ec: jal 0x577150
    /* nop */                                                   // 0x005772f0: nop 
    a0 = s0 + a3;                                               // 0x005772f4: addu $a0, $s0, $a3
    v1 = v0 >> 8;                                               // 0x005772f8: sra $v1, $v0, 8
    *(uint8_t*)(a0) = v1;                                       // 0x005772fc: sb $v1, 0($a0)
    a3 = a3 + 2;                                                // 0x00577300: addiu $a3, $a3, 2
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x00577304: sb $v0, 1($a0)
label_0x577308:
    t0 = t0 + 1;                                                // 0x00577308: addiu $t0, $t0, 1
label_0x57730c:
    v1 = (t0 < t1) ? 1 : 0;                                     // 0x0057730c: slt $v1, $t0, $t1
    if (v1 != 0) goto label_0x577294;                           // 0x00577310: bnez $v1, 0x577294
    v1 = s0 + t0;                                               // 0x00577314: addu $v1, $s0, $t0
    v1 = s0 + a3;                                               // 0x00577318: addu $v1, $s0, $a3
    *(uint8_t*)(v1) = 0;                                        // 0x0057731c: sb $zero, 0($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00577320: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00577324: lq $s0, 0($sp)
    return;                                                     // 0x00577328: jr $ra
    sp = sp + 0x20;                                             // 0x0057732c: addiu $sp, $sp, 0x20
}