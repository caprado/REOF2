void func_0068aba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0068aba0: addiu $sp, $sp, -0x40
    v1 = a0 & 0xff;                                             // 0x0068aba4: andi $v1, $a0, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068aba8: sd $ra, 0x20($sp)
    v0 = 0x39 << 16;                                            // 0x0068abac: lui $v0, 0x39
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068abb0: sq $s1, 0x10($sp)
    v1 = v1 & 0x1f;                                             // 0x0068abb4: andi $v1, $v1, 0x1f
    *(vec128_t*)(sp) = s0;                                      // 0x0068abb8: sq $s0, 0($sp)
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0068abbc: addiu $v0, $v0, 0x6e10
    v1 = v1 << 6;                                               // 0x0068abc0: sll $v1, $v1, 6
    s0 = v0 + v1;                                               // 0x0068abc4: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x0068abc8: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x68abdc;                           // 0x0068abcc: bnez $v0, 0x68abdc
    s1 = a1;                                                    // 0x0068abd0: move $s1, $a1
    goto label_0x68ac98;                                        // 0x0068abd4: b 0x68ac98
    v0 = 0;                                                     // 0x0068abd8: move $v0, $zero
label_0x68abdc:
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x0068abdc: lw $v0, 0x20($s0)
    v0 = v0 & 2;                                                // 0x0068abe0: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x68abf4;                           // 0x0068abe4: beqz $v0, 0x68abf4
    a1 = a2;                                                    // 0x0068abe8: move $a1, $a2
    goto label_0x68ac98;                                        // 0x0068abec: b 0x68ac98
    v0 = 0;                                                     // 0x0068abf0: move $v0, $zero
label_0x68abf4:
    func_0068bdf0();  // 68bdf0                                 // 0x0068abf4: jal 0x68bdf0
    a0 = s0;                                                    // 0x0068abf8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0068abfc: dsll32 $v1, $v0, 0x18
    v0 = *(int8_t*)((s0) + 0x24);                               // 0x0068ac00: lb $v0, 0x24($s0)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0068ac04: dsra32 $v1, $v1, 0x18
    at = (v0 < v1) ? 1 : 0;                                     // 0x0068ac08: slt $at, $v0, $v1
    if (at == 0) goto label_0x68ac1c;                           // 0x0068ac0c: beqz $at, 0x68ac1c
    /* nop */                                                   // 0x0068ac10: nop 
    goto label_0x68ac98;                                        // 0x0068ac14: b 0x68ac98
    v0 = 0;                                                     // 0x0068ac18: move $v0, $zero
label_0x68ac1c:
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x0068ac1c: lw $v0, 0x20($s0)
    v0 = v0 & 0x40;                                             // 0x0068ac20: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x68ac34;                           // 0x0068ac24: beqz $v0, 0x68ac34
    a1 = s1;                                                    // 0x0068ac28: move $a1, $s1
    goto label_0x68ac98;                                        // 0x0068ac2c: b 0x68ac98
    v0 = 0;                                                     // 0x0068ac30: move $v0, $zero
label_0x68ac34:
    func_0068be80();  // 68be80                                 // 0x0068ac34: jal 0x68be80
    a0 = sp + 0x38;                                             // 0x0068ac38: addiu $a0, $sp, 0x38
    if (v0 == 0) goto label_0x68ac94;                           // 0x0068ac3c: beqz $v0, 0x68ac94
    /* nop */                                                   // 0x0068ac40: nop 
    v1 = *(int32_t*)((sp) + 0x3c);                              // 0x0068ac44: lw $v1, 0x3c($sp)
    a1 = 0x39 << 16;                                            // 0x0068ac48: lui $a1, 0x39
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x0068ac4c: lw $a2, 0x38($sp)
    v0 = 1;                                                     // 0x0068ac50: addiu $v0, $zero, 1
    a1 = 0x003976a0;  // a1 + 0x76a0                            // 0x0068ac54: addiu $a1, $a1, 0x76a0
    a0 = v1 >> 5;                                               // 0x0068ac58: sra $a0, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x0068ac5c: andi $v1, $v1, 0x1f
    v1 = v0 << v1;                                              // 0x0068ac60: sllv $v1, $v0, $v1
    v0 = a0 << 2;                                               // 0x0068ac64: sll $v0, $a0, 2
    a0 = a2 << 1;                                               // 0x0068ac68: sll $a0, $a2, 1
    a0 = a0 + a2;                                               // 0x0068ac6c: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x0068ac70: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x0068ac74: addu $a0, $a1, $a0
    v0 = v0 + a0;                                               // 0x0068ac78: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x0068ac7c: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x0068ac80: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x68ac98;                           // 0x0068ac84: beqz $v0, 0x68ac98
    v0 = 1;                                                     // 0x0068ac88: addiu $v0, $zero, 1
    goto label_0x68ac98;                                        // 0x0068ac8c: b 0x68ac98
    v0 = 0;                                                     // 0x0068ac90: move $v0, $zero
label_0x68ac94:
    v0 = 1;                                                     // 0x0068ac94: addiu $v0, $zero, 1
label_0x68ac98:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068ac98: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068ac9c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068aca0: lq $s0, 0($sp)
    return;                                                     // 0x0068aca4: jr $ra
    sp = sp + 0x40;                                             // 0x0068aca8: addiu $sp, $sp, 0x40
}