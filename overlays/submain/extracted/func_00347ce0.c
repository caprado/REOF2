/** @category graphics/render @status complete @author caprado */
void func_00347ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00347ce0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00347ce4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00347ce8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00347cec: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00347cf0: move $s1, $a1
    v0 = *(uint8_t*)((a0) + 0x8a);                              // 0x00347cf4: lbu $v0, 0x8a($a0)
    s0 = a0;                                                    // 0x00347cf8: move $s0, $a0
    v1 = *(uint8_t*)((a0) + 0x89);                              // 0x00347cfc: lbu $v1, 0x89($a0)
    v0 = v0 << 4;                                               // 0x00347d00: sll $v0, $v0, 4
    a0 = 0x5e;                                                  // 0x00347d04: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x00347d08: jal 0x1aefd0
    a1 = v1 | v0;                                               // 0x00347d0c: or $a1, $v1, $v0
    v0 = *(uint8_t*)((s0) + 0x8b);                              // 0x00347d10: lbu $v0, 0x8b($s0)
    a0 = 0xd;                                                   // 0x00347d14: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x00347d18: jal 0x1aefd0
    a1 = v0 << 0xa;                                             // 0x00347d1c: sll $a1, $v0, 0xa
    v0 = *(uint8_t*)((s0) + 0x8d);                              // 0x00347d20: lbu $v0, 0x8d($s0)
    if (v0 == 0) goto label_0x347d4c;                           // 0x00347d24: beqz $v0, 0x347d4c
    a0 = 0x5f;                                                  // 0x00347d28: addiu $a0, $zero, 0x5f
    a0 = 0x5f;                                                  // 0x00347d2c: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x00347d30: jal 0x1aefd0
    a1 = 2;                                                     // 0x00347d34: addiu $a1, $zero, 2
    a0 = 0x60;                                                  // 0x00347d38: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x00347d3c: jal 0x1aefd0
    a1 = 0xff;                                                  // 0x00347d40: addiu $a1, $zero, 0xff
    goto label_0x347d60;                                        // 0x00347d44: b 0x347d60
    /* nop */                                                   // 0x00347d48: nop 
label_0x347d4c:
    func_001aefd0();  // 1aefd0                                 // 0x00347d4c: jal 0x1aefd0
    a1 = 5;                                                     // 0x00347d50: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x00347d54: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x00347d58: jal 0x1aefd0
    a1 = 0;                                                     // 0x00347d5c: move $a1, $zero
label_0x347d60:
    if (s1 == 0) goto label_0x347d7c;                           // 0x00347d60: beqz $s1, 0x347d7c
    a0 = 0x67;                                                  // 0x00347d64: addiu $a0, $zero, 0x67
    a1 = *(int32_t*)(s1);                                       // 0x00347d68: lw $a1, 0($s1)
    func_001aefd0();  // 1aefd0                                 // 0x00347d6c: jal 0x1aefd0
    a0 = 0x67;                                                  // 0x00347d70: addiu $a0, $zero, 0x67
    goto label_0x347d88;                                        // 0x00347d74: b 0x347d88
    v0 = *(uint8_t*)((s0) + 0x8c);                              // 0x00347d78: lbu $v0, 0x8c($s0)
label_0x347d7c:
    func_001aefd0();  // 1aefd0                                 // 0x00347d7c: jal 0x1aefd0
    a1 = -1;                                                    // 0x00347d80: addiu $a1, $zero, -1
    v0 = *(uint8_t*)((s0) + 0x8c);                              // 0x00347d84: lbu $v0, 0x8c($s0)
label_0x347d88:
    a0 = 0x63;                                                  // 0x00347d88: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00347d8c: jal 0x1aefd0
    a1 = v0 << 0x10;                                            // 0x00347d90: sll $a1, $v0, 0x10
    a1 = *(uint8_t*)((s0) + 0x8f);                              // 0x00347d94: lbu $a1, 0x8f($s0)
    func_001aefd0();  // 1aefd0                                 // 0x00347d98: jal 0x1aefd0
    a0 = 0x6c;                                                  // 0x00347d9c: addiu $a0, $zero, 0x6c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00347da0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00347da4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00347da8: lq $s0, 0($sp)
    return;                                                     // 0x00347dac: jr $ra
    sp = sp + 0x30;                                             // 0x00347db0: addiu $sp, $sp, 0x30
}