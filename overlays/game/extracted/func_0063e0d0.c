void func_0063e0d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0063e0d0: addiu $sp, $sp, -0x10
    v0 = a0 & 0xff;                                             // 0x0063e0d4: andi $v0, $a0, 0xff
    a1 = 0xff;                                                  // 0x0063e0d8: addiu $a1, $zero, 0xff
    if (v0 != a1) goto label_0x63e0ec;                          // 0x0063e0dc: bne $v0, $a1, 0x63e0ec
    *(uint64_t*)(sp) = ra;                                      // 0x0063e0e0: sd $ra, 0($sp)
    goto label_0x63e16c;                                        // 0x0063e0e4: b 0x63e16c
    v0 = 0;                                                     // 0x0063e0e8: move $v0, $zero
label_0x63e0ec:
    a0 = v0 & 0x7f;                                             // 0x0063e0ec: andi $a0, $v0, 0x7f
    v0 = v0 & 0x80;                                             // 0x0063e0f0: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x63e130;                           // 0x0063e0f4: beqz $v0, 0x63e130
    v1 = a0 << 1;                                               // 0x0063e0f8: sll $v1, $a0, 1
    at = ((unsigned)a0 < (unsigned)8) ? 1 : 0;                  // 0x0063e0fc: sltiu $at, $a0, 8
    if (at == 0) goto label_0x63e120;                           // 0x0063e100: beqz $at, 0x63e120
    v1 = a0 << 4;                                               // 0x0063e104: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x0063e108: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x0063e10c: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0063e110: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x0063e114: sll $v1, $v1, 8
    goto label_0x63e128;                                        // 0x0063e118: b 0x63e128
    v0 = v0 + v1;                                               // 0x0063e11c: addu $v0, $v0, $v1
label_0x63e120:
    func_0063a440();  // 63a440                                 // 0x0063e120: jal 0x63a440
    a0 = a0 + -8;                                               // 0x0063e124: addiu $a0, $a0, -8
label_0x63e128:
    goto label_0x63e170;                                        // 0x0063e128: b 0x63e170
    ra = *(int64_t*)(sp);                                       // 0x0063e12c: ld $ra, 0($sp)
label_0x63e130:
    v0 = 0x76 << 16;                                            // 0x0063e130: lui $v0, 0x76
    v1 = v1 + a0;                                               // 0x0063e134: addu $v1, $v1, $a0
    v0 = 0x00760631;  // v0 + 0x631                             // 0x0063e138: addiu $v0, $v0, 0x631
    v1 = v1 << 5;                                               // 0x0063e13c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0063e140: addu $v0, $v0, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x0063e144: lbu $a0, 0($v0)
    if (a0 != a1) goto label_0x63e158;                          // 0x0063e148: bne $a0, $a1, 0x63e158
    v0 = 0;                                                     // 0x0063e14c: move $v0, $zero
    goto label_0x63e16c;                                        // 0x0063e150: b 0x63e16c
    /* nop */                                                   // 0x0063e154: nop 
label_0x63e158:
    v1 = 0xdb0;                                                 // 0x0063e158: addiu $v1, $zero, 0xdb0
    v0 = 0x40 << 16;                                            // 0x0063e15c: lui $v0, 0x40
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0063e160: mult $v1, $a0, $v1
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x0063e164: addiu $v0, $v0, 0x3db0
    v0 = v0 + v1;                                               // 0x0063e168: addu $v0, $v0, $v1
label_0x63e16c:
    ra = *(int64_t*)(sp);                                       // 0x0063e16c: ld $ra, 0($sp)
label_0x63e170:
    return;                                                     // 0x0063e170: jr $ra
    sp = sp + 0x10;                                             // 0x0063e174: addiu $sp, $sp, 0x10
}