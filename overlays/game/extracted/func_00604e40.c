void func_00604e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00604e40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00604e44: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00604e48: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00604e4c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00604e50: move $s1, $a0
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00604e54: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x604e78;                           // 0x00604e58: bnez $v0, 0x604e78
    s0 = 0x16c;                                                 // 0x00604e5c: addiu $s0, $zero, 0x16c
    func_00623e60();  // 623e60                                 // 0x00604e60: jal 0x623e60
    /* nop */                                                   // 0x00604e64: nop 
    if (v0 == 0) goto label_0x604e78;                           // 0x00604e68: beqz $v0, 0x604e78
    /* nop */                                                   // 0x00604e6c: nop 
    goto label_0x604f1c;                                        // 0x00604e70: b 0x604f1c
    v0 = 1;                                                     // 0x00604e74: addiu $v0, $zero, 1
label_0x604e78:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x00604e78: lbu $v1, 0xa($s1)
    v0 = 0xb;                                                   // 0x00604e7c: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x604e9c;                          // 0x00604e80: beq $v1, $v0, 0x604e9c
    at = 0x31 << 16;                                            // 0x00604e84: lui $at, 0x31
    v0 = 0xa;                                                   // 0x00604e88: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x604e9c;                          // 0x00604e8c: beq $v1, $v0, 0x604e9c
    /* nop */                                                   // 0x00604e90: nop 
    goto label_0x604f1c;                                        // 0x00604e94: b 0x604f1c
    v0 = 0;                                                     // 0x00604e98: move $v0, $zero
label_0x604e9c:
    v0 = *(int32_t*)((s1) + 0xf90);                             // 0x00604e9c: lw $v0, 0xf90($s1)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00604ea0: lbu $a1, 0x37ac($at)
    a0 = 2;                                                     // 0x00604ea4: addiu $a0, $zero, 2
    v1 = 1;                                                     // 0x00604ea8: addiu $v1, $zero, 1
    v0 = v0 & 8;                                                // 0x00604eac: andi $v0, $v0, 8
    if (a1 == 0) a0 = v1;                                       // 0x00604eb0: movz $a0, $v1, $a1
    v1 = (int64_t)a0 << 0x30;                                   // 0x00604eb4: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00604eb8: dsra32 $v1, $v1, 0x10
    v1 = lo = (uint64_t)s0 * v1; hi = high32;                   // 0x00604ebc: mult $v1, $s0, $v1
    s0 = (int64_t)v1 << 0x30;                                   // 0x00604ec0: dsll32 $s0, $v1, 0x10
    if (v0 == 0) goto label_0x604ed8;                           // 0x00604ec4: beqz $v0, 0x604ed8
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00604ec8: dsra32 $s0, $s0, 0x10
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00604ecc: lh $v0, 0x92($s1)
    v0 = v0 - s0;                                               // 0x00604ed0: subu $v0, $v0, $s0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00604ed4: sh $v0, 0x92($s1)
label_0x604ed8:
    v0 = *(int32_t*)((s1) + 0xf90);                             // 0x00604ed8: lw $v0, 0xf90($s1)
    v0 = v0 & 4;                                                // 0x00604edc: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x604ef4;                           // 0x00604ee0: beqz $v0, 0x604ef4
    /* nop */                                                   // 0x00604ee4: nop 
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00604ee8: lh $v0, 0x92($s1)
    v0 = v0 + s0;                                               // 0x00604eec: addu $v0, $v0, $s0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00604ef0: sh $v0, 0x92($s1)
label_0x604ef4:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x00604ef4: lw $v1, 0xf90($s1)
    v0 = v1 & 0x10;                                             // 0x00604ef8: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x604f14;                           // 0x00604efc: beqz $v0, 0x604f14
    v0 = 0xff;                                                  // 0x00604f00: addiu $v0, $zero, 0xff
    v0 = v1 & 0x440;                                            // 0x00604f04: andi $v0, $v1, 0x440
    if (v0 != 0) goto label_0x604f18;                           // 0x00604f08: bnez $v0, 0x604f18
    /* nop */                                                   // 0x00604f0c: nop 
    v0 = 0xff;                                                  // 0x00604f10: addiu $v0, $zero, 0xff
label_0x604f14:
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00604f14: sb $v0, 0xa($s1)
label_0x604f18:
    v0 = 0;                                                     // 0x00604f18: move $v0, $zero
label_0x604f1c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00604f1c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00604f20: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00604f24: lq $s0, 0($sp)
    return;                                                     // 0x00604f28: jr $ra
    sp = sp + 0x30;                                             // 0x00604f2c: addiu $sp, $sp, 0x30
}