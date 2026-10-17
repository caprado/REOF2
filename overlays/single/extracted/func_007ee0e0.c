void func_007ee0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007ee0e0: addiu $sp, $sp, -0x10
    v0 = 0x72 << 16;                                            // 0x007ee0e4: lui $v0, 0x72
    *(uint64_t*)(sp) = ra;                                      // 0x007ee0e8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x007ee0ec: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x007ee0f0: lbu $v1, 0x135a($at)
    v0 = 0x00725530;  // v0 + 0x5530                            // 0x007ee0f4: addiu $v0, $v0, 0x5530
    v1 = v1 & 3;                                                // 0x007ee0f8: andi $v1, $v1, 3
    v1 = v1 << 2;                                               // 0x007ee0fc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007ee100: addu $v0, $v0, $v1
    if (a1 != 0) goto label_0x7ee114;                           // 0x007ee104: bnez $a1, 0x7ee114
    a3 = *(int32_t*)(v0);                                       // 0x007ee108: lw $a3, 0($v0)
    goto label_0x7ee178;                                        // 0x007ee10c: b 0x7ee178
    v0 = 0;                                                     // 0x007ee110: move $v0, $zero
label_0x7ee114:
    a1 = *(int16_t*)((a1) + 0x62);                              // 0x007ee114: lh $a1, 0x62($a1)
    t0 = 0;                                                     // 0x007ee118: move $t0, $zero
    t1 = 0;                                                     // 0x007ee11c: move $t1, $zero
    v0 = a1 << 1;                                               // 0x007ee120: sll $v0, $a1, 1
    v0 = a3 + v0;                                               // 0x007ee124: addu $v0, $a3, $v0
    a2 = *(int16_t*)(v0);                                       // 0x007ee128: lh $a2, 0($v0)
    v1 = t1 << 3;                                               // 0x007ee12c: sll $v1, $t1, 3
label_0x7ee130:
    v0 = (int64_t)a2 << 0x30;                                   // 0x007ee130: dsll32 $v0, $a2, 0x10
    v1 = a1 + v1;                                               // 0x007ee134: addu $v1, $a1, $v1
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007ee138: dsra32 $v0, $v0, 0x10
    v1 = v1 << 1;                                               // 0x007ee13c: sll $v1, $v1, 1
    v1 = a3 + v1;                                               // 0x007ee140: addu $v1, $a3, $v1
    v1 = *(int16_t*)(v1);                                       // 0x007ee144: lh $v1, 0($v1)
    at = (v0 < v1) ? 1 : 0;                                     // 0x007ee148: slt $at, $v0, $v1
    if (at == 0) goto label_0x7ee15c;                           // 0x007ee14c: beqz $at, 0x7ee15c
    /* nop */                                                   // 0x007ee150: nop 
    a2 = v1;                                                    // 0x007ee154: move $a2, $v1
    t0 = t1;                                                    // 0x007ee158: move $t0, $t1
label_0x7ee15c:
    t1 = t1 + 1;                                                // 0x007ee15c: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)4) ? 1 : 0;                  // 0x007ee160: sltiu $v0, $t1, 4
    if (v0 != 0) goto label_0x7ee130;                           // 0x007ee164: bnez $v0, 0x7ee130
    v1 = t1 << 3;                                               // 0x007ee168: sll $v1, $t1, 3
    v0 = t0 + 0x19e;                                            // 0x007ee16c: addiu $v0, $t0, 0x19e
    func_005c5e00();  // 5c5e00                                 // 0x007ee170: jal 0x5c5e00
    a1 = v0 & 0xffff;                                           // 0x007ee174: andi $a1, $v0, 0xffff
label_0x7ee178:
    ra = *(int64_t*)(sp);                                       // 0x007ee178: ld $ra, 0($sp)
    return;                                                     // 0x007ee17c: jr $ra
    sp = sp + 0x10;                                             // 0x007ee180: addiu $sp, $sp, 0x10
}