void func_006c5ef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c5ef8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c5efc: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c5f00: sd $s4, 0x40($sp)
    s5 = a1;                                                    // 0x006c5f04: move $s5, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c5f08: sd $ra, 0x60($sp)
    s4 = a0;                                                    // 0x006c5f0c: move $s4, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c5f10: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c5f14: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c5f18: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c5f1c: sd $s0, 0($sp)
    a1 = *(int32_t*)((s4) + 4);                                 // 0x006c5f20: lw $a1, 4($s4)
    if (a1 != 0) goto label_0x6c5f34;                           // 0x006c5f24: bnez $a1, 0x6c5f34
    s3 = a1 + -1;                                               // 0x006c5f28: addiu $s3, $a1, -1
    goto label_0x6c5fb4;                                        // 0x006c5f2c: b 0x6c5fb4
    v0 = 0;                                                     // 0x006c5f30: move $v0, $zero
label_0x6c5f34:
    if (s3 < 0) goto label_0x6c5f8c;                            // 0x006c5f34: bltz $s3, 0x6c5f8c
    s2 = 0;                                                     // 0x006c5f38: move $s2, $zero
    /* nop */                                                   // 0x006c5f3c: nop 
label_0x6c5f40:
    v0 = *(int32_t*)(s4);                                       // 0x006c5f40: lw $v0, 0($s4)
    s0 = s3 << 3;                                               // 0x006c5f44: sll $s0, $s3, 3
    a0 = s2;                                                    // 0x006c5f48: move $a0, $s2
    a2 = s5;                                                    // 0x006c5f4c: move $a2, $s5
    v0 = s0 + v0;                                               // 0x006c5f50: addu $v0, $s0, $v0
    s3 = s3 + -1;                                               // 0x006c5f54: addiu $s3, $s3, -1
    s2 = *(int64_t*)(v0);                                       // 0x006c5f58: ld $s2, 0($v0)
    func_006c90b0();  // 6c90b0                                 // 0x006c5f5c: jal 0x6c90b0
    a1 = s2;                                                    // 0x006c5f60: move $a1, $s2
    s1 = v0;                                                    // 0x006c5f64: move $s1, $v0
    a1 = s5;                                                    // 0x006c5f68: move $a1, $s5
    func_0010f748();  // 10f748                                 // 0x006c5f6c: jal 0x10f748
    a0 = s1;                                                    // 0x006c5f70: move $a0, $s1
    v1 = *(int32_t*)(s4);                                       // 0x006c5f74: lw $v1, 0($s4)
    s2 = s2 - v0;  // 64-bit                                    // 0x006c5f78: dsubu $s2, $s2, $v0
    s0 = s0 + v1;                                               // 0x006c5f7c: addu $s0, $s0, $v1
    if (s3 >= 0) goto label_0x6c5f40;                           // 0x006c5f80: bgez $s3, 0x6c5f40
    *(uint64_t*)(s0) = s1;                                      // 0x006c5f84: sd $s1, 0($s0)
    a1 = *(int32_t*)((s4) + 4);                                 // 0x006c5f88: lw $a1, 4($s4)
label_0x6c5f8c:
    if (a1 <= 0) goto label_0x6c5fb0;                           // 0x006c5f8c: blez $a1, 0x6c5fb0
    v1 = a1 << 3;                                               // 0x006c5f90: sll $v1, $a1, 3
    v0 = *(int32_t*)(s4);                                       // 0x006c5f94: lw $v0, 0($s4)
    v1 = v1 + v0;                                               // 0x006c5f98: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c5f9c: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x6c5fb4;                           // 0x006c5fa0: bnez $a0, 0x6c5fb4
    v0 = s2;                                                    // 0x006c5fa4: move $v0, $s2
    v0 = a1 + -1;                                               // 0x006c5fa8: addiu $v0, $a1, -1
    *(uint32_t*)((s4) + 4) = v0;                                // 0x006c5fac: sw $v0, 4($s4)
label_0x6c5fb0:
    v0 = s2;                                                    // 0x006c5fb0: move $v0, $s2
label_0x6c5fb4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c5fb4: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c5fb8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c5fbc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c5fc0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c5fc4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c5fc8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5fcc: ld $s0, 0($sp)
    return;                                                     // 0x006c5fd0: jr $ra
    sp = sp + 0x70;                                             // 0x006c5fd4: addiu $sp, $sp, 0x70
}