void func_0059aa30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059aa30: addiu $sp, $sp, -0x50
    v1 = a0 << 3;                                               // 0x0059aa34: sll $v1, $a0, 3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059aa38: sd $ra, 0x30($sp)
    a2 = v1 - a0;                                               // 0x0059aa3c: subu $a2, $v1, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059aa40: sq $s2, 0x20($sp)
    v1 = 0x69 << 16;                                            // 0x0059aa44: lui $v1, 0x69
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059aa48: sq $s1, 0x10($sp)
    v1 = 0x006951d0;  // v1 + 0x51d0                            // 0x0059aa4c: addiu $v1, $v1, 0x51d0
    *(vec128_t*)(sp) = s0;                                      // 0x0059aa50: sq $s0, 0($sp)
    s1 = a1 - a0;                                               // 0x0059aa54: subu $s1, $a1, $a0
    a1 = 0x68 << 16;                                            // 0x0059aa58: lui $a1, 0x68
    s0 = v1 + a0;                                               // 0x0059aa5c: addu $s0, $v1, $a0
    a1 = 0x006827c0;  // a1 + 0x27c0                            // 0x0059aa60: addiu $a1, $a1, 0x27c0
    v1 = a2 << 2;                                               // 0x0059aa64: sll $v1, $a2, 2
    goto label_0x59aab0;                                        // 0x0059aa68: b 0x59aab0
    s2 = a1 + v1;                                               // 0x0059aa6c: addu $s2, $a1, $v1
label_0x59aa70:
    a0 = *(int32_t*)(s2);                                       // 0x0059aa70: lw $a0, 0($s2)
    v1 = -1;                                                    // 0x0059aa74: addiu $v1, $zero, -1
    if (a0 != v1) goto label_0x59aaa4;                          // 0x0059aa78: bne $a0, $v1, 0x59aaa4
    a0 = s0;                                                    // 0x0059aa7c: move $a0, $s0
    a1 = s1;                                                    // 0x0059aa80: move $a1, $s1
    func_0059b690();  // 59b690                                 // 0x0059aa84: jal 0x59b690
    a2 = sp + 0x4c;                                             // 0x0059aa88: addiu $a2, $sp, 0x4c
    v1 = -1;                                                    // 0x0059aa8c: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x59aab8;                          // 0x0059aa90: beq $v0, $v1, 0x59aab8
    /* nop */                                                   // 0x0059aa94: nop 
    v1 = *(int32_t*)((sp) + 0x4c);                              // 0x0059aa98: lw $v1, 0x4c($sp)
    *(uint8_t*)((s2) + 0x18) = v1;                              // 0x0059aa9c: sb $v1, 0x18($s2)
    *(uint32_t*)(s2) = v0;                                      // 0x0059aaa0: sw $v0, 0($s2)
label_0x59aaa4:
    s0 = s0 + 1;                                                // 0x0059aaa4: addiu $s0, $s0, 1
    s1 = s1 + -1;                                               // 0x0059aaa8: addiu $s1, $s1, -1
    s2 = s2 + 0x1c;                                             // 0x0059aaac: addiu $s2, $s2, 0x1c
label_0x59aab0:
    if (s1 > 0) goto label_0x59aa70;                            // 0x0059aab0: bgtz $s1, 0x59aa70
    /* nop */                                                   // 0x0059aab4: nop 
label_0x59aab8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059aab8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059aabc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059aac0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059aac4: lq $s0, 0($sp)
    return;                                                     // 0x0059aac8: jr $ra
    sp = sp + 0x50;                                             // 0x0059aacc: addiu $sp, $sp, 0x50
}