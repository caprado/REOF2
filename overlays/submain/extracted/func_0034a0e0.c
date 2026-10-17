void func_0034a0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0034a0e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034a0e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034a0e8: sq $s0, 0($sp)
    s0 = t0;                                                    // 0x0034a0ec: move $s0, $t0
    if (s0 == 0) goto label_0x34a1c4;                           // 0x0034a0f0: beqz $s0, 0x34a1c4
    /* nop */                                                   // 0x0034a0f4: nop 
    if (a0 == 0) goto label_0x34a1c4;                           // 0x0034a0f8: beqz $a0, 0x34a1c4
    /* nop */                                                   // 0x0034a0fc: nop 
    if (a2 == 0) goto label_0x34a1c4;                           // 0x0034a100: beqz $a2, 0x34a1c4
    /* nop */                                                   // 0x0034a104: nop 
    v1 = *(int8_t*)(a0);                                        // 0x0034a108: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x34a1c4;                           // 0x0034a10c: beqz $v1, 0x34a1c4
    /* nop */                                                   // 0x0034a110: nop 
    v1 = *(int8_t*)(a2);                                        // 0x0034a114: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x34a1c4;                           // 0x0034a118: beqz $v1, 0x34a1c4
    /* nop */                                                   // 0x0034a11c: nop 
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x0034a120: lw $v1, 0x34($a0)
    if (v1 == 0) goto label_0x34a13c;                           // 0x0034a124: beqz $v1, 0x34a13c
    t0 = 0;                                                     // 0x0034a128: move $t0, $zero
    v0 = *(int32_t*)((v1) + 0x820);                             // 0x0034a12c: lw $v0, 0x820($v1)
    if (v0 == 0) goto label_0x34a13c;                           // 0x0034a130: beqz $v0, 0x34a13c
    /* nop */                                                   // 0x0034a134: nop 
    t0 = 1;                                                     // 0x0034a138: addiu $t0, $zero, 1
label_0x34a13c:
    if (t0 == 0) goto label_0x34a158;                           // 0x0034a13c: beqz $t0, 0x34a158
    v0 = a1 & 0xffff;                                           // 0x0034a140: andi $v0, $a1, 0xffff
    v0 = v0 << 2;                                               // 0x0034a144: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x0034a148: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x0034a14c: lw $v0, 0x820($v0)
    goto label_0x34a15c;                                        // 0x0034a150: b 0x34a15c
    a1 = v0 + 0x30;                                             // 0x0034a154: addiu $a1, $v0, 0x30
label_0x34a158:
    a1 = a0 + 0x38;                                             // 0x0034a158: addiu $a1, $a0, 0x38
label_0x34a15c:
    v1 = *(int32_t*)((a2) + 0x34);                              // 0x0034a15c: lw $v1, 0x34($a2)
    if (v1 == 0) goto label_0x34a178;                           // 0x0034a160: beqz $v1, 0x34a178
    a0 = 0;                                                     // 0x0034a164: move $a0, $zero
    v0 = *(int32_t*)((v1) + 0x820);                             // 0x0034a168: lw $v0, 0x820($v1)
    if (v0 == 0) goto label_0x34a178;                           // 0x0034a16c: beqz $v0, 0x34a178
    /* nop */                                                   // 0x0034a170: nop 
    a0 = 1;                                                     // 0x0034a174: addiu $a0, $zero, 1
label_0x34a178:
    if (a0 == 0) goto label_0x34a194;                           // 0x0034a178: beqz $a0, 0x34a194
    v0 = a3 & 0xffff;                                           // 0x0034a17c: andi $v0, $a3, 0xffff
    v0 = v0 << 2;                                               // 0x0034a180: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x0034a184: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x0034a188: lw $v0, 0x820($v0)
    goto label_0x34a198;                                        // 0x0034a18c: b 0x34a198
    a2 = v0 + 0x30;                                             // 0x0034a190: addiu $a2, $v0, 0x30
label_0x34a194:
    a2 = a2 + 0x38;                                             // 0x0034a194: addiu $a2, $a2, 0x38
label_0x34a198:
    func_00349f50();  // 349f50                                 // 0x0034a198: jal 0x349f50
    a0 = sp + 0x28;                                             // 0x0034a19c: addiu $a0, $sp, 0x28
    v1 = sp + 0x28;                                             // 0x0034a1a0: addiu $v1, $sp, 0x28
    a2 = *(int16_t*)(v1);                                       // 0x0034a1a4: lh $a2, 0($v1)
    a1 = *(int16_t*)((v1) + 2);                                 // 0x0034a1a8: lh $a1, 2($v1)
    a0 = *(int16_t*)((v1) + 4);                                 // 0x0034a1ac: lh $a0, 4($v1)
    v1 = *(int16_t*)((v1) + 6);                                 // 0x0034a1b0: lh $v1, 6($v1)
    *(uint16_t*)(s0) = a2;                                      // 0x0034a1b4: sh $a2, 0($s0)
    *(uint16_t*)((s0) + 2) = a1;                                // 0x0034a1b8: sh $a1, 2($s0)
    *(uint16_t*)((s0) + 4) = a0;                                // 0x0034a1bc: sh $a0, 4($s0)
    *(uint16_t*)((s0) + 6) = v1;                                // 0x0034a1c0: sh $v1, 6($s0)
label_0x34a1c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034a1c4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034a1c8: lq $s0, 0($sp)
    return;                                                     // 0x0034a1cc: jr $ra
    sp = sp + 0x30;                                             // 0x0034a1d0: addiu $sp, $sp, 0x30
}