void func_006cbda8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006cbda8: addiu $sp, $sp, -0x60
    v0 = 0x7c << 16;                                            // 0x006cbdac: lui $v0, 0x7c
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006cbdb0: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006cbdb4: sd $s1, 0x30($sp)
    s2 = a1;                                                    // 0x006cbdb8: move $s2, $a1
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006cbdbc: sd $s0, 0x20($sp)
    s1 = a3;                                                    // 0x006cbdc0: move $s1, $a3
    v0 = *(int32_t*)((v0) + 0xb70);                             // 0x006cbdc4: lw $v0, 0xb70($v0)
    s0 = a2;                                                    // 0x006cbdc8: move $s0, $a2
    if (v0 != 0) goto label_0x6cbdf4;                           // 0x006cbdcc: bnez $v0, 0x6cbdf4
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006cbdd0: sd $ra, 0x50($sp)
    a0 = 0x1a;                                                  // 0x006cbdd4: addiu $a0, $zero, 0x1a
    a1 = 0x76;                                                  // 0x006cbdd8: addiu $a1, $zero, 0x76
    a2 = 0xe;                                                   // 0x006cbddc: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cbde0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cbde4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cbde8: move $t0, $zero
    goto label_0x6cbe20;                                        // 0x006cbdec: b 0x6cbe20
    v0 = 0;                                                     // 0x006cbdf0: move $v0, $zero
label_0x6cbdf4:
    /* call function at address in v0 */                        // 0x006cbdf4: jalr $v0
    a1 = sp;                                                    // 0x006cbdf8: move $a1, $sp
    a1 = v0;                                                    // 0x006cbdfc: move $a1, $v0
    if (a1 == 0) goto label_0x6cbe1c;                           // 0x006cbe00: beqz $a1, 0x6cbe1c
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006cbe04: lw $v0, 0x10($sp)
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006cbe08: ld $a0, 8($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006cbe0c: sw $v0, 0($s0)
    v1 = *(int32_t*)(sp);                                       // 0x006cbe10: lw $v1, 0($sp)
    *(uint64_t*)(s1) = a0;                                      // 0x006cbe14: sd $a0, 0($s1)
    *(uint32_t*)(s2) = v1;                                      // 0x006cbe18: sw $v1, 0($s2)
label_0x6cbe1c:
    v0 = a1;                                                    // 0x006cbe1c: move $v0, $a1
label_0x6cbe20:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006cbe20: ld $ra, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006cbe24: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006cbe28: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006cbe2c: ld $s0, 0x20($sp)
    return;                                                     // 0x006cbe30: jr $ra
    sp = sp + 0x60;                                             // 0x006cbe34: addiu $sp, $sp, 0x60
}