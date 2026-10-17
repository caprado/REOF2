void func_007079f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007079f0: addiu $sp, $sp, -0x20
    a2 = 0x6aa4;                                                // 0x007079f4: addiu $a2, $zero, 0x6aa4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007079f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007079fc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00707a00: move $s0, $a0
    func_00613cf0();  // 613cf0                                 // 0x00707a04: jal 0x613cf0
    a1 = s0 + 0xd20;                                            // 0x00707a08: addiu $a1, $s0, 0xd20
    if (v0 == 0) goto label_0x707a1c;                           // 0x00707a0c: beqz $v0, 0x707a1c
    /* nop */                                                   // 0x00707a10: nop 
    goto label_0x707a54;                                        // 0x00707a14: b 0x707a54
    v0 = 1;                                                     // 0x00707a18: addiu $v0, $zero, 1
label_0x707a1c:
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00707a1c: lw $v0, 0xac8($s0)
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x00707a20: lhu $v1, 0x92($s0)
    a0 = v0 + 0x4000;                                           // 0x00707a24: addiu $a0, $v0, 0x4000
    v0 = v0 + -0x4000;                                          // 0x00707a28: addiu $v0, $v0, -0x4000
    v0 = v0 & 0xffff;                                           // 0x00707a2c: andi $v0, $v0, 0xffff
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x00707a30: sltu $v0, $v1, $v0
    if (v0 != 0) goto label_0x707a50;                           // 0x00707a34: bnez $v0, 0x707a50
    a0 = a0 & 0xffff;                                           // 0x00707a38: andi $a0, $a0, 0xffff
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00707a3c: sltu $at, $a0, $v1
    if (at != 0) goto label_0x707a54;                           // 0x00707a40: bnez $at, 0x707a54
    v0 = 0;                                                     // 0x00707a44: move $v0, $zero
    goto label_0x707a54;                                        // 0x00707a48: b 0x707a54
    v0 = 2;                                                     // 0x00707a4c: addiu $v0, $zero, 2
label_0x707a50:
    v0 = 0;                                                     // 0x00707a50: move $v0, $zero
label_0x707a54:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00707a54: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00707a58: lq $s0, 0($sp)
    return;                                                     // 0x00707a5c: jr $ra
    sp = sp + 0x20;                                             // 0x00707a60: addiu $sp, $sp, 0x20
}