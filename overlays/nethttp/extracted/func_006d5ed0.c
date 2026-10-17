void func_006d5ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d5ed0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d5ed4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d5ed8: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006d5edc: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006d5ee0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d5ee4: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d5ee8: sd $ra, 0x30($sp)
    func_006def58();  // 6def58                                 // 0x006d5eec: jal 0x6def58
    a0 = 0xa8;                                                  // 0x006d5ef0: addiu $a0, $zero, 0xa8
    s0 = v0;                                                    // 0x006d5ef4: move $s0, $v0
    if (s0 == 0) goto label_0x6d5fdc;                           // 0x006d5ef8: beqz $s0, 0x6d5fdc
    v0 = 0;                                                     // 0x006d5efc: move $v0, $zero
    func_006def58();  // 6def58                                 // 0x006d5f00: jal 0x6def58
    a0 = 0x40;                                                  // 0x006d5f04: addiu $a0, $zero, 0x40
    if (v0 == 0) goto label_0x6d5fd0;                           // 0x006d5f08: beqz $v0, 0x6d5fd0
    *(uint32_t*)(s0) = v0;                                      // 0x006d5f0c: sw $v0, 0($s0)
    a1 = 0;                                                     // 0x006d5f10: move $a1, $zero
    /* nop */                                                   // 0x006d5f14: nop 
label_0x6d5f18:
    v0 = *(int32_t*)(s0);                                       // 0x006d5f18: lw $v0, 0($s0)
    v1 = a1 << 2;                                               // 0x006d5f1c: sll $v1, $a1, 2
    a1 = a1 + 1;                                                // 0x006d5f20: addiu $a1, $a1, 1
    v1 = v1 + v0;                                               // 0x006d5f24: addu $v1, $v1, $v0
    a0 = (a1 < 0x10) ? 1 : 0;                                   // 0x006d5f28: slti $a0, $a1, 0x10
    *(uint32_t*)(v1) = 0;                                       // 0x006d5f2c: sw $zero, 0($v1)
    if (a0 != 0) goto label_0x6d5f18;                           // 0x006d5f30: bnez $a0, 0x6d5f18
    /* nop */                                                   // 0x006d5f34: nop 
    a1 = s1;                                                    // 0x006d5f38: move $a1, $s1
    if (a1 != 0) goto label_0x6d5f50;                           // 0x006d5f3c: bnez $a1, 0x6d5f50
    v0 = s2;                                                    // 0x006d5f40: move $v0, $s2
    v0 = 0x11 << 16;                                            // 0x006d5f44: lui $v0, 0x11
    a1 = 0x0010ab20;  // v0 + -0x54e0                           // 0x006d5f48: addiu $a1, $v0, -0x54e0
    v0 = s2;                                                    // 0x006d5f4c: move $v0, $s2
label_0x6d5f50:
    if (v0 != 0) goto label_0x6d5f60;                           // 0x006d5f50: bnez $v0, 0x6d5f60
    *(uint32_t*)((s0) + 4) = a1;                                // 0x006d5f54: sw $a1, 4($s0)
    v0 = 0x6d << 16;                                            // 0x006d5f58: lui $v0, 0x6d
    v0 = 0x006d66c8;  // v0 + 0x66c8                            // 0x006d5f5c: addiu $v0, $v0, 0x66c8
label_0x6d5f60:
    a2 = 8;                                                     // 0x006d5f60: addiu $a2, $zero, 8
    v1 = 0x10;                                                  // 0x006d5f64: addiu $v1, $zero, 0x10
    a0 = 0x200;                                                 // 0x006d5f68: addiu $a0, $zero, 0x200
    a1 = 0x100;                                                 // 0x006d5f6c: addiu $a1, $zero, 0x100
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006d5f70: sw $v0, 8($s0)
    v0 = s0;                                                    // 0x006d5f74: move $v0, $s0
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006d5f78: sw $v1, 0x10($s0)
    *(uint32_t*)((s0) + 0x18) = a2;                             // 0x006d5f7c: sw $a2, 0x18($s0)
    *(uint64_t*)((s0) + 0x20) = a0;                             // 0x006d5f80: sd $a0, 0x20($s0)
    *(uint64_t*)((s0) + 0x28) = a1;                             // 0x006d5f84: sd $a1, 0x28($s0)
    *(uint32_t*)((s0) + 0xc) = a2;                              // 0x006d5f88: sw $a2, 0xc($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006d5f8c: sw $zero, 0x14($s0)
    *(uint64_t*)((s0) + 0x30) = 0;                              // 0x006d5f90: sd $zero, 0x30($s0)
    *(uint64_t*)((s0) + 0x38) = 0;                              // 0x006d5f94: sd $zero, 0x38($s0)
    *(uint64_t*)((s0) + 0x40) = 0;                              // 0x006d5f98: sd $zero, 0x40($s0)
    *(uint64_t*)((s0) + 0x48) = 0;                              // 0x006d5f9c: sd $zero, 0x48($s0)
    *(uint64_t*)((s0) + 0x50) = 0;                              // 0x006d5fa0: sd $zero, 0x50($s0)
    *(uint64_t*)((s0) + 0x58) = 0;                              // 0x006d5fa4: sd $zero, 0x58($s0)
    *(uint64_t*)((s0) + 0x60) = 0;                              // 0x006d5fa8: sd $zero, 0x60($s0)
    *(uint64_t*)((s0) + 0x68) = 0;                              // 0x006d5fac: sd $zero, 0x68($s0)
    *(uint64_t*)((s0) + 0x70) = 0;                              // 0x006d5fb0: sd $zero, 0x70($s0)
    *(uint64_t*)((s0) + 0x78) = 0;                              // 0x006d5fb4: sd $zero, 0x78($s0)
    *(uint64_t*)((s0) + 0x80) = 0;                              // 0x006d5fb8: sd $zero, 0x80($s0)
    *(uint64_t*)((s0) + 0x88) = 0;                              // 0x006d5fbc: sd $zero, 0x88($s0)
    *(uint64_t*)((s0) + 0x90) = 0;                              // 0x006d5fc0: sd $zero, 0x90($s0)
    *(uint64_t*)((s0) + 0x98) = 0;                              // 0x006d5fc4: sd $zero, 0x98($s0)
    goto label_0x6d5fdc;                                        // 0x006d5fc8: b 0x6d5fdc
    *(uint32_t*)((s0) + 0xa0) = 0;                              // 0x006d5fcc: sw $zero, 0xa0($s0)
label_0x6d5fd0:
    func_006defa8();  // 6defa8                                 // 0x006d5fd0: jal 0x6defa8
    a0 = s0;                                                    // 0x006d5fd4: move $a0, $s0
    v0 = 0;                                                     // 0x006d5fd8: move $v0, $zero
label_0x6d5fdc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d5fdc: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d5fe0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d5fe4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d5fe8: ld $s0, 0($sp)
    return;                                                     // 0x006d5fec: jr $ra
    sp = sp + 0x40;                                             // 0x006d5ff0: addiu $sp, $sp, 0x40
}