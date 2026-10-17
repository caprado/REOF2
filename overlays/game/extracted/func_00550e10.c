void func_00550e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00550e10: addiu $sp, $sp, -0x20
    v1 = 0x17;                                                  // 0x00550e14: addiu $v1, $zero, 0x17
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00550e18: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x00550e1c: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00550e20: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00550e24: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = v0;                             // 0x00550e28: sb $v0, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x00550e2c: sb $zero, 0xc54($a0)
    v0 = *(uint8_t*)((a0) + 4);                                 // 0x00550e30: lbu $v0, 4($a0)
    if (v0 != 0) goto label_0x550e78;                           // 0x00550e34: bnez $v0, 0x550e78
    s0 = a0;                                                    // 0x00550e38: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00550e3c: lw $v1, 0xcb0($s0)
    v0 = -0x101;                                                // 0x00550e40: addiu $v0, $zero, -0x101
    v0 = v1 & v0;                                               // 0x00550e44: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00550e48: sw $v0, 0xcb0($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00550e4c: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x550e68;                            // 0x00550e50: bgtz $v0, 0x550e68
    /* nop */                                                   // 0x00550e54: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00550e58: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x00550e5c: ori $v0, $v0, 0x201
    goto label_0x550e78;                                        // 0x00550e60: b 0x550e78
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00550e64: sw $v0, 0xcb0($s0)
label_0x550e68:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00550e68: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x00550e6c: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x00550e70: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00550e74: sw $v0, 0xcb0($s0)
label_0x550e78:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00550e78: lbu $v1, 8($s0)
    v0 = 0x71 << 16;                                            // 0x00550e7c: lui $v0, 0x71
    v0 = 0x007173f0;  // v0 + 0x73f0                            // 0x00550e80: addiu $v0, $v0, 0x73f0
    v1 = v1 << 2;                                               // 0x00550e84: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00550e88: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00550e8c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00550e90: jalr $v0
    a0 = s0;                                                    // 0x00550e94: move $a0, $s0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x00550e98: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x00550e9c: jal 0x57b350
    a0 = s0;                                                    // 0x00550ea0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00550ea4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00550ea8: lq $s0, 0($sp)
    return;                                                     // 0x00550eac: jr $ra
    sp = sp + 0x20;                                             // 0x00550eb0: addiu $sp, $sp, 0x20
}