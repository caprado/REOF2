void func_005cdd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cdd70: addiu $sp, $sp, -0x10
    v1 = 2;                                                     // 0x005cdd74: addiu $v1, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x005cdd78: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005cdd7c: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x5cde04;                          // 0x005cdd80: beq $a1, $v1, 0x5cde04
    v1 = 1;                                                     // 0x005cdd84: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5cdda4;                          // 0x005cdd88: beq $a1, $v1, 0x5cdda4
    /* nop */                                                   // 0x005cdd8c: nop 
    if (a1 == 0) goto label_0x5cdda0;                           // 0x005cdd90: beqz $a1, 0x5cdda0
    v1 = a1 + 1;                                                // 0x005cdd94: addiu $v1, $a1, 1
    goto label_0x5cde10;                                        // 0x005cdd98: b 0x5cde10
    ra = *(int64_t*)(sp);                                       // 0x005cdd9c: ld $ra, 0($sp)
label_0x5cdda0:
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005cdda0: sb $v1, 4($a0)
label_0x5cdda4:
    at = 0x63 << 16;                                            // 0x005cdda4: lui $at, 0x63
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005cdda8: lb $v1, 3($a0)
    a1 = g_0062e7b6;  // Global at 0x0062e7b6                   // 0x005cddac: lbu $a1, -0x184a($at)
    at = (v1 < a1) ? 1 : 0;                                     // 0x005cddb0: slt $at, $v1, $a1
    if (at == 0) goto label_0x5cddfc;                           // 0x005cddb4: beqz $at, 0x5cddfc
    v1 = 1;                                                     // 0x005cddb8: addiu $v1, $zero, 1
    a1 = 0x9d;                                                  // 0x005cddbc: addiu $a1, $zero, 0x9d
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005cddc0: sb $v1, 1($a0)
    a2 = *(int8_t*)((a0) + 3);                                  // 0x005cddc4: lb $a2, 3($a0)
    v1 = 0x63 << 16;                                            // 0x005cddc8: lui $v1, 0x63
    v1 = 0x0062e7ba;  // v1 + -0x1846                           // 0x005cddcc: addiu $v1, $v1, -0x1846
    a1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x005cddd0: mult $a1, $a2, $a1
    v1 = v1 + a1;                                               // 0x005cddd4: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x005cddd8: lbu $v1, 0($v1)
    if (v1 != 0) goto label_0x5cddf0;                           // 0x005cdddc: bnez $v1, 0x5cddf0
    /* nop */                                                   // 0x005cdde0: nop 
    v1 = 0x82;                                                  // 0x005cdde4: addiu $v1, $zero, 0x82
    goto label_0x5cde0c;                                        // 0x005cdde8: b 0x5cde0c
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005cddec: sh $v1, 0x22($a0)
label_0x5cddf0:
    v1 = 0x83;                                                  // 0x005cddf0: addiu $v1, $zero, 0x83
    goto label_0x5cde0c;                                        // 0x005cddf4: b 0x5cde0c
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005cddf8: sh $v1, 0x22($a0)
label_0x5cddfc:
    goto label_0x5cde0c;                                        // 0x005cddfc: b 0x5cde0c
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005cde00: sb $zero, 1($a0)
label_0x5cde04:
    func_00549300();  // 549300                                 // 0x005cde04: jal 0x549300
    /* nop */                                                   // 0x005cde08: nop 
label_0x5cde0c:
    ra = *(int64_t*)(sp);                                       // 0x005cde0c: ld $ra, 0($sp)
label_0x5cde10:
    return;                                                     // 0x005cde10: jr $ra
    sp = sp + 0x10;                                             // 0x005cde14: addiu $sp, $sp, 0x10
}