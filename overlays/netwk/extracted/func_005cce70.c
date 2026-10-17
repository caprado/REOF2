void func_005cce70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cce70: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005cce74: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cce78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cce7c: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005cce80: lb $v1, 4($a0)
    a2 = *(int32_t*)((a0) + 0x10);                              // 0x005cce84: lw $a2, 0x10($a0)
    if (v1 == a1) goto label_0x5cceb0;                          // 0x005cce88: beq $v1, $a1, 0x5cceb0
    s0 = a0;                                                    // 0x005cce8c: move $s0, $a0
    if (v1 == 0) goto label_0x5ccea0;                           // 0x005cce90: beqz $v1, 0x5ccea0
    a0 = 0xce;                                                  // 0x005cce94: addiu $a0, $zero, 0xce
    goto label_0x5ccf1c;                                        // 0x005cce98: b 0x5ccf1c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cce9c: ld $ra, 0x10($sp)
label_0x5ccea0:
    v1 = 0x165;                                                 // 0x005ccea0: addiu $v1, $zero, 0x165
    *(uint16_t*)((s0) + 0x26) = a0;                             // 0x005ccea4: sh $a0, 0x26($s0)
    *(uint16_t*)((s0) + 0x28) = v1;                             // 0x005ccea8: sh $v1, 0x28($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005cceac: sb $a1, 1($s0)
label_0x5cceb0:
    v1 = *(uint8_t*)(a2);                                       // 0x005cceb0: lbu $v1, 0($a2)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005cceb4: slti $at, $v1, 2
    if (at == 0) goto label_0x5ccf14;                           // 0x005cceb8: beqz $at, 0x5ccf14
    a0 = 0x12;                                                  // 0x005ccebc: addiu $a0, $zero, 0x12
    func_005460a0();  // 5460a0                                 // 0x005ccec0: jal 0x5460a0
    /* nop */                                                   // 0x005ccec4: nop 
    func_00546080();  // 546080                                 // 0x005ccec8: jal 0x546080
    a0 = 0;                                                     // 0x005ccecc: move $a0, $zero
    at = 0x5e << 16;                                            // 0x005cced0: lui $at, 0x5e
    a0 = 0x2c;                                                  // 0x005cced4: addiu $a0, $zero, 0x2c
    v0 = g_005dcec8;  // Global at 0x005dcec8                   // 0x005cced8: lw $v0, -0x3138($at)
    a1 = 0x168;                                                 // 0x005ccedc: addiu $a1, $zero, 0x168
    a3 = *(int32_t*)(v0);                                       // 0x005ccee0: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ccee4: jal 0x545fa0
    a2 = 0;                                                     // 0x005ccee8: move $a2, $zero
    at = 0x5e << 16;                                            // 0x005cceec: lui $at, 0x5e
    a0 = 0xe6;                                                  // 0x005ccef0: addiu $a0, $zero, 0xe6
    v0 = g_005dcecc;  // Global at 0x005dcecc                   // 0x005ccef4: lw $v0, -0x3134($at)
    a1 = 0x168;                                                 // 0x005ccef8: addiu $a1, $zero, 0x168
    a3 = *(int32_t*)(v0);                                       // 0x005ccefc: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ccf00: jal 0x545fa0
    a2 = 0;                                                     // 0x005ccf04: move $a2, $zero
    v1 = 1;                                                     // 0x005ccf08: addiu $v1, $zero, 1
    goto label_0x5ccf18;                                        // 0x005ccf0c: b 0x5ccf18
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005ccf10: sb $v1, 1($s0)
label_0x5ccf14:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ccf14: sb $zero, 1($s0)
label_0x5ccf18:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ccf18: ld $ra, 0x10($sp)
label_0x5ccf1c:
    s0 = *(vec128_t*)(sp);                                      // 0x005ccf1c: lq $s0, 0($sp)
    return;                                                     // 0x005ccf20: jr $ra
    sp = sp + 0x20;                                             // 0x005ccf24: addiu $sp, $sp, 0x20
}