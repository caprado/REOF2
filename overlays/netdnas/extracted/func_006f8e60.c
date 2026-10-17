void func_006f8e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f8e60: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f8e64: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f8e68: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006f8e6c: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006f8e70: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f8e74: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006f8e78: move $s0, $a0
    a0 = *(int32_t*)(s0);                                       // 0x006f8e7c: lw $a0, 0($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006f8e80: lw $a1, 0xc($s0)
    v0 = a0 + 1;                                                // 0x006f8e84: addiu $v0, $a0, 1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006f8e88: slt $v0, $v0, $a1
    if (v0 != 0) goto label_0x6f8ec4;                           // 0x006f8e8c: bnez $v0, 0x6f8ec4
    s1 = a2;                                                    // 0x006f8e90: move $s1, $a2
    a2 = a1 << 2;                                               // 0x006f8e94: sll $a2, $a1, 2
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006f8e98: lw $a0, 4($s0)
    func_006e0150();  // 6e0150                                 // 0x006f8e9c: jal 0x6e0150
    a1 = a1 << 3;                                               // 0x006f8ea0: sll $a1, $a1, 3
    v1 = v0;                                                    // 0x006f8ea4: move $v1, $v0
    if (v1 == 0) goto label_0x6f8f44;                           // 0x006f8ea8: beqz $v1, 0x6f8f44
    v0 = 0;                                                     // 0x006f8eac: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006f8eb0: lw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006f8eb4: sw $v1, 4($s0)
    v0 = v0 << 1;                                               // 0x006f8eb8: sll $v0, $v0, 1
    a0 = *(int32_t*)(s0);                                       // 0x006f8ebc: lw $a0, 0($s0)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006f8ec0: sw $v0, 0xc($s0)
label_0x6f8ec4:
    v1 = (s1 < a0) ? 1 : 0;                                     // 0x006f8ec4: slt $v1, $s1, $a0
    if (v1 == 0) { v1 = *(int32_t*)((s0) + 4); goto label_0x6f8edc; }  // 0x006f8ec8: beqzl $v1, 0x6f8edc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8ecc: lw $v1, 4($s0)
    if (s1 >= 0) { v0 = *(int32_t*)((s0) + 4); goto label_0x6f8ee8; }  // 0x006f8ed0: bgezl $s1, 0x6f8ee8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8ed4: lw $v0, 4($s0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006f8ed8: lw $v1, 4($s0)
label_0x6f8edc:
    v0 = a0 << 2;                                               // 0x006f8edc: sll $v0, $a0, 2
    goto label_0x6f8f30;                                        // 0x006f8ee0: b 0x6f8f30
    v0 = v0 + v1;                                               // 0x006f8ee4: addu $v0, $v0, $v1
label_0x6f8ee8:
    a1 = a0;                                                    // 0x006f8ee8: move $a1, $a0
    t0 = v0;                                                    // 0x006f8eec: move $t0, $v0
    if (v1 == 0) goto label_0x6f8f28;                           // 0x006f8ef0: beqz $v1, 0x6f8f28
    a3 = v0 + -4;                                               // 0x006f8ef4: addiu $a3, $v0, -4
    a2 = s1 << 2;                                               // 0x006f8ef8: sll $a2, $s1, 2
    /* nop */                                                   // 0x006f8efc: nop 
label_0x6f8f00:
    v0 = a1 << 2;                                               // 0x006f8f00: sll $v0, $a1, 2
    v1 = v0 + a3;                                               // 0x006f8f04: addu $v1, $v0, $a3
    a1 = a1 + -1;                                               // 0x006f8f08: addiu $a1, $a1, -1
    a0 = *(int32_t*)(v1);                                       // 0x006f8f0c: lw $a0, 0($v1)
    v0 = v0 + t0;                                               // 0x006f8f10: addu $v0, $v0, $t0
    v1 = (s1 < a1) ? 1 : 0;                                     // 0x006f8f14: slt $v1, $s1, $a1
    if (v1 != 0) goto label_0x6f8f00;                           // 0x006f8f18: bnez $v1, 0x6f8f00
    *(uint32_t*)(v0) = a0;                                      // 0x006f8f1c: sw $a0, 0($v0)
    goto label_0x6f8f2c;                                        // 0x006f8f20: b 0x6f8f2c
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006f8f24: lw $v0, 4($s0)
label_0x6f8f28:
    a2 = s1 << 2;                                               // 0x006f8f28: sll $a2, $s1, 2
label_0x6f8f2c:
    v0 = a2 + v0;                                               // 0x006f8f2c: addu $v0, $a2, $v0
label_0x6f8f30:
    *(uint32_t*)(v0) = s2;                                      // 0x006f8f30: sw $s2, 0($v0)
    v0 = *(int32_t*)(s0);                                       // 0x006f8f34: lw $v0, 0($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006f8f38: sw $zero, 8($s0)
    v0 = v0 + 1;                                                // 0x006f8f3c: addiu $v0, $v0, 1
    *(uint32_t*)(s0) = v0;                                      // 0x006f8f40: sw $v0, 0($s0)
label_0x6f8f44:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f8f44: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f8f48: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8f4c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8f50: ld $s0, 0($sp)
    return;                                                     // 0x006f8f54: jr $ra
    sp = sp + 0x40;                                             // 0x006f8f58: addiu $sp, $sp, 0x40
}