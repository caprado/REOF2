void func_006f6e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f6e50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f6e54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f6e58: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x006f6e5c: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x6f6ef4;                           // 0x006f6e60: beqz $v1, 0x6f6ef4
    s0 = a0;                                                    // 0x006f6e64: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006f6e68: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x006f6e6c: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006f6e70: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x006f6e74: sb $v0, 0xbfd($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f6e78: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x6f6ec8;                           // 0x006f6e7c: bnez $v0, 0x6f6ec8
    v1 = 7;                                                     // 0x006f6e80: addiu $v1, $zero, 7
    a1 = *(uint8_t*)((s0) + 0xc42);                             // 0x006f6e84: lbu $a1, 0xc42($s0)
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x006f6e88: lbu $v0, 0xc43($s0)
    v1 = a1 << 2;                                               // 0x006f6e8c: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x006f6e90: addu $v1, $v1, $a1
    v0 = v0 << 1;                                               // 0x006f6e94: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x006f6e98: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x006f6e9c: addu $v1, $v1, $s0
    v0 = v0 + v1;                                               // 0x006f6ea0: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x006f6ea4: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x006f6ea8: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x6f6ec4;                           // 0x006f6eac: beqz $at, 0x6f6ec4
    /* nop */                                                   // 0x006f6eb0: nop 
    func_006f6ce0();  // 6f6ce0                                 // 0x006f6eb4: jal 0x6f6ce0
    /* nop */                                                   // 0x006f6eb8: nop 
    goto label_0x6f6ef8;                                        // 0x006f6ebc: b 0x6f6ef8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f6ec0: ld $ra, 0x10($sp)
label_0x6f6ec4:
    v1 = 7;                                                     // 0x006f6ec4: addiu $v1, $zero, 7
label_0x6f6ec8:
    v0 = 1;                                                     // 0x006f6ec8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xbb8) = v1;                             // 0x006f6ecc: sb $v1, 0xbb8($s0)
    a0 = s0;                                                    // 0x006f6ed0: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006f6ed4: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xbb8);                             // 0x006f6ed8: lbu $v0, 0xbb8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006f6edc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f6ee0: sb $zero, 0xb($s0)
    func_006f70d0();  // 6f70d0                                 // 0x006f6ee4: jal 0x6f70d0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f6ee8: sb $zero, 0xa($s0)
    v1 = 1;                                                     // 0x006f6eec: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006f6ef0: sb $v1, 0xc54($s0)
label_0x6f6ef4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f6ef4: ld $ra, 0x10($sp)
label_0x6f6ef8:
    s0 = *(vec128_t*)(sp);                                      // 0x006f6ef8: lq $s0, 0($sp)
    return;                                                     // 0x006f6efc: jr $ra
    sp = sp + 0x20;                                             // 0x006f6f00: addiu $sp, $sp, 0x20
}