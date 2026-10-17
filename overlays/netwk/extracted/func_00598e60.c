void func_00598e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00598e60: addiu $sp, $sp, -0x20
    v0 = 0x68 << 16;                                            // 0x00598e64: lui $v0, 0x68
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00598e68: sd $ra, 0x10($sp)
    v1 = a0 << 2;                                               // 0x00598e6c: sll $v1, $a0, 2
    *(vec128_t*)(sp) = s0;                                      // 0x00598e70: sq $s0, 0($sp)
    v0 = 0x0067d8e0;  // v0 + -0x2720                           // 0x00598e74: addiu $v0, $v0, -0x2720
    s0 = a1;                                                    // 0x00598e78: move $s0, $a1
    a0 = v0 + v1;                                               // 0x00598e7c: addu $a0, $v0, $v1
    func_00598ed0();  // 598ed0                                 // 0x00598e80: jal 0x598ed0
    a2 = 4;                                                     // 0x00598e84: addiu $a2, $zero, 4
    v1 = (v0 < 4) ? 1 : 0;                                      // 0x00598e88: slti $v1, $v0, 4
    if (v1 != 0) goto label_0x598e9c;                           // 0x00598e8c: bnez $v1, 0x598e9c
    v1 = s0 + v0;                                               // 0x00598e90: addu $v1, $s0, $v0
    goto label_0x598eb8;                                        // 0x00598e94: b 0x598eb8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00598e98: ld $ra, 0x10($sp)
label_0x598e9c:
    v1 = *(uint8_t*)(v1);                                       // 0x00598e9c: lbu $v1, 0($v1)
    if (v1 != 0) goto label_0x598eb0;                           // 0x00598ea0: bnez $v1, 0x598eb0
    /* nop */                                                   // 0x00598ea4: nop 
    goto label_0x598eb4;                                        // 0x00598ea8: b 0x598eb4
    /* nop */                                                   // 0x00598eac: nop 
label_0x598eb0:
    v0 = v0 + 1;                                                // 0x00598eb0: addiu $v0, $v0, 1
label_0x598eb4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00598eb4: ld $ra, 0x10($sp)
label_0x598eb8:
    s0 = *(vec128_t*)(sp);                                      // 0x00598eb8: lq $s0, 0($sp)
    return;                                                     // 0x00598ebc: jr $ra
    sp = sp + 0x20;                                             // 0x00598ec0: addiu $sp, $sp, 0x20
}