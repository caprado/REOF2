void func_006f7f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f7f90: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7f94: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006f7f98: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006f7f9c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f7fa0: sd $ra, 0x20($sp)
    func_006def58();  // 6def58                                 // 0x006f7fa4: jal 0x6def58
    a0 = 0x14;                                                  // 0x006f7fa8: addiu $a0, $zero, 0x14
    s0 = v0;                                                    // 0x006f7fac: move $s0, $v0
    if (s0 == 0) goto label_0x6f8018;                           // 0x006f7fb0: beqz $s0, 0x6f8018
    v0 = 0;                                                     // 0x006f7fb4: move $v0, $zero
    func_006def58();  // 6def58                                 // 0x006f7fb8: jal 0x6def58
    a0 = 0xa0;                                                  // 0x006f7fbc: addiu $a0, $zero, 0xa0
    if (v0 == 0) goto label_0x6f800c;                           // 0x006f7fc0: beqz $v0, 0x6f800c
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006f7fc4: sw $v0, 4($s0)
    a1 = 0;                                                     // 0x006f7fc8: move $a1, $zero
    /* nop */                                                   // 0x006f7fcc: nop 
label_0x6f7fd0:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006f7fd0: lw $v0, 4($s0)
    v1 = a1 << 2;                                               // 0x006f7fd4: sll $v1, $a1, 2
    a1 = a1 + 1;                                                // 0x006f7fd8: addiu $a1, $a1, 1
    v1 = v1 + v0;                                               // 0x006f7fdc: addu $v1, $v1, $v0
    a0 = (a1 < 0x28) ? 1 : 0;                                   // 0x006f7fe0: slti $a0, $a1, 0x28
    *(uint32_t*)(v1) = 0;                                       // 0x006f7fe4: sw $zero, 0($v1)
    if (a0 != 0) goto label_0x6f7fd0;                           // 0x006f7fe8: bnez $a0, 0x6f7fd0
    /* nop */                                                   // 0x006f7fec: nop 
    v0 = 0x28;                                                  // 0x006f7ff0: addiu $v0, $zero, 0x28
    *(uint32_t*)((s0) + 0x10) = s1;                             // 0x006f7ff4: sw $s1, 0x10($s0)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006f7ff8: sw $v0, 0xc($s0)
    v0 = s0;                                                    // 0x006f7ffc: move $v0, $s0
    *(uint32_t*)(s0) = 0;                                       // 0x006f8000: sw $zero, 0($s0)
    goto label_0x6f8018;                                        // 0x006f8004: b 0x6f8018
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006f8008: sw $zero, 8($s0)
label_0x6f800c:
    func_006defa8();  // 6defa8                                 // 0x006f800c: jal 0x6defa8
    a0 = s0;                                                    // 0x006f8010: move $a0, $s0
    v0 = 0;                                                     // 0x006f8014: move $v0, $zero
label_0x6f8018:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f8018: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f801c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8020: ld $s0, 0($sp)
    return;                                                     // 0x006f8024: jr $ra
    sp = sp + 0x30;                                             // 0x006f8028: addiu $sp, $sp, 0x30
}