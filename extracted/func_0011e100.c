void func_0011e100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x0011e100: move $a2, $a0
    t1 = 0x1f << 16;                                            // 0x0011e104: lui $t1, 0x1f
    v0 = *(int64_t*)((a2) + 0x20);                              // 0x0011e108: ld $v0, 0x20($a2)
    a1 = 0x001f19e8;  // t1 + 0x19e8                            // 0x0011e10c: addiu $a1, $t1, 0x19e8
    v1 = *(int64_t*)((a2) + 0x10);                              // 0x0011e110: ld $v1, 0x10($a2)
    t0 = 0;                                                     // 0x0011e114: move $t0, $zero
    a0 = *(int64_t*)((a2) + 0x18);                              // 0x0011e118: ld $a0, 0x18($a2)
    v0 = v0 + v1;  // 64-bit                                    // 0x0011e11c: daddu $v0, $v0, $v1
    a1 = *(int32_t*)((a1) + 0x18);                              // 0x0011e120: lw $a1, 0x18($a1)
    goto label_0x11e134;                                        // 0x0011e124: b 0x11e134
    a3 = v0 - a0;  // 64-bit                                    // 0x0011e128: dsubu $a3, $v0, $a0
    /* nop */                                                   // 0x0011e12c: nop 
label_0x11e130:
    a1 = *(int32_t*)(t0);                                       // 0x0011e130: lw $a1, 0($t0)
label_0x11e134:
    if (a1 == 0) { *(uint32_t*)((a2) + 4) = t0; goto label_0x11e160; }  // 0x0011e134: beqzl $a1, 0x11e160
    /* (delay slot executed only when the branch above is taken) */  // 0x0011e138: sw $t0, 4($a2)
    v0 = *(int64_t*)((a1) + 0x20);                              // 0x0011e13c: ld $v0, 0x20($a1)
    v1 = *(int64_t*)((a1) + 0x10);                              // 0x0011e140: ld $v1, 0x10($a1)
    a0 = *(int64_t*)((a1) + 0x18);                              // 0x0011e144: ld $a0, 0x18($a1)
    v0 = v0 + v1;  // 64-bit                                    // 0x0011e148: daddu $v0, $v0, $v1
    v0 = v0 - a0;  // 64-bit                                    // 0x0011e14c: dsubu $v0, $v0, $a0
    v0 = ((unsigned)a3 < (unsigned)v0) ? 1 : 0;                 // 0x0011e150: sltu $v0, $a3, $v0
    if (v0 == 0) { t0 = a1; goto label_0x11e130; }              // 0x0011e154: beqzl $v0, 0x11e130
    /* (delay slot executed only when the branch above is taken) */  // 0x0011e158: move $t0, $a1
    *(uint32_t*)((a2) + 4) = t0;                                // 0x0011e15c: sw $t0, 4($a2)
label_0x11e160:
    if (a1 == 0) goto label_0x11e16c;                           // 0x0011e160: beqz $a1, 0x11e16c
    *(uint32_t*)(a2) = a1;                                      // 0x0011e164: sw $a1, 0($a2)
    *(uint32_t*)((a1) + 4) = a2;                                // 0x0011e168: sw $a2, 4($a1)
label_0x11e16c:
    if (t0 == 0) goto label_0x11e17c;                           // 0x0011e16c: beqz $t0, 0x11e17c
    v0 = t1 + 0x19e8;                                           // 0x0011e170: addiu $v0, $t1, 0x19e8
    return;                                                     // 0x0011e174: jr $ra
    *(uint32_t*)(t0) = a2;                                      // 0x0011e178: sw $a2, 0($t0)
label_0x11e17c:
    return;                                                     // 0x0011e17c: jr $ra
    *(uint32_t*)((v0) + 0x18) = a2;                             // 0x0011e180: sw $a2, 0x18($v0)
}