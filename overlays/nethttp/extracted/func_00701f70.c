void func_00701f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00701f70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00701f74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00701f78: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0x35);                               // 0x00701f7c: lb $v1, 0x35($a0)
    if (v1 == 0) goto label_0x701fa4;                           // 0x00701f80: beqz $v1, 0x701fa4
    s0 = a0;                                                    // 0x00701f84: move $s0, $a0
    v1 = 0x11;                                                  // 0x00701f88: addiu $v1, $zero, 0x11
    a0 = 1;                                                     // 0x00701f8c: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00701f90: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x00701f94: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00701f98: sb $a0, 0x3c($s0)
    goto label_0x701fe0;                                        // 0x00701f9c: b 0x701fe0
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00701fa0: sb $v1, 0x40($s0)
label_0x701fa4:
    func_006af498();  // 6af498                                 // 0x00701fa4: jal 0x6af498
    /* nop */                                                   // 0x00701fa8: nop 
    if (v0 != 0) goto label_0x701fd0;                           // 0x00701fac: bnez $v0, 0x701fd0
    *(uint32_t*)((s0) + 0x6c) = v0;                             // 0x00701fb0: sw $v0, 0x6c($s0)
    v1 = 2;                                                     // 0x00701fb4: addiu $v1, $zero, 2
    a0 = 1;                                                     // 0x00701fb8: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00701fbc: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x00701fc0: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00701fc4: sb $a0, 0x3c($s0)
    goto label_0x701fe0;                                        // 0x00701fc8: b 0x701fe0
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00701fcc: sb $v1, 0x40($s0)
label_0x701fd0:
    v1 = *(uint8_t*)((s0) + 0x40);                              // 0x00701fd0: lbu $v1, 0x40($s0)
    v1 = v1 + 1;                                                // 0x00701fd4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00701fd8: sb $v1, 0x40($s0)
    *(uint8_t*)((s0) + 0x41) = 0;                               // 0x00701fdc: sb $zero, 0x41($s0)
label_0x701fe0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701fe0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00701fe4: lq $s0, 0($sp)
    return;                                                     // 0x00701fe8: jr $ra
    sp = sp + 0x20;                                             // 0x00701fec: addiu $sp, $sp, 0x20
}