void func_006c4aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c4aa0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4aa4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c4aa8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006c4aac: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c4ab0: sd $ra, 0x20($sp)
    func_006c4338();  // 6c4338                                 // 0x006c4ab4: jal 0x6c4338
    s0 = a1;                                                    // 0x006c4ab8: move $s0, $a1
    a0 = v0 + 7;                                                // 0x006c4abc: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006c4ac0: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006c4ac4: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006c4ac8: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006c4acc: movn $v0, $a0, $v1
    t0 = v0 >> 3;                                               // 0x006c4ad0: sra $t0, $v0, 3
    if (t0 <= 0) goto label_0x6c4b28;                           // 0x006c4ad4: blez $t0, 0x6c4b28
    a3 = t0 + -1;                                               // 0x006c4ad8: addiu $a3, $t0, -1
    t1 = -1;                                                    // 0x006c4adc: addiu $t1, $zero, -1
label_0x6c4ae0:
    v0 = (t1 < a3) ? 1 : 0;                                     // 0x006c4ae0: slt $v0, $t1, $a3
    v1 = a3 + 7;                                                // 0x006c4ae4: addiu $v1, $a3, 7
    if (v0 != 0) v1 = a3;                                       // 0x006c4ae8: movn $v1, $a3, $v0
    a0 = *(int32_t*)(s1);                                       // 0x006c4aec: lw $a0, 0($s1)
    v1 = v1 >> 3;                                               // 0x006c4af0: sra $v1, $v1, 3
    a2 = s0;                                                    // 0x006c4af4: move $a2, $s0
    v1 = v1 << 3;                                               // 0x006c4af8: sll $v1, $v1, 3
    a1 = a3;                                                    // 0x006c4afc: move $a1, $a3
    a0 = v1 + a0;                                               // 0x006c4b00: addu $a0, $v1, $a0
    s0 = s0 + 1;                                                // 0x006c4b04: addiu $s0, $s0, 1
    v1 = a3 - v1;                                               // 0x006c4b08: subu $v1, $a3, $v1
    v0 = *(int64_t*)(a0);                                       // 0x006c4b0c: ld $v0, 0($a0)
    v1 = v1 << 3;                                               // 0x006c4b10: sll $v1, $v1, 3
    a3 = a3 + -1;                                               // 0x006c4b14: addiu $a3, $a3, -1
    v0 = (unsigned)v0 >> v1;                                    // 0x006c4b18: dsrlv $v0, $v0, $v1
    v0 = v0 & 0xff;                                             // 0x006c4b1c: andi $v0, $v0, 0xff
    if (a1 > 0) goto label_0x6c4ae0;                            // 0x006c4b20: bgtz $a1, 0x6c4ae0
    *(uint8_t*)(a2) = v0;                                       // 0x006c4b24: sb $v0, 0($a2)
label_0x6c4b28:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c4b28: ld $ra, 0x20($sp)
    v0 = t0;                                                    // 0x006c4b2c: move $v0, $t0
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4b30: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4b34: ld $s0, 0($sp)
    return;                                                     // 0x006c4b38: jr $ra
    sp = sp + 0x30;                                             // 0x006c4b3c: addiu $sp, $sp, 0x30
}