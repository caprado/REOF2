void func_006a9e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a9e30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a9e34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a9e38: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x006a9e3c: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x6a9ee0;                           // 0x006a9e40: beqz $v1, 0x6a9ee0
    s0 = a0;                                                    // 0x006a9e44: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006a9e48: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x006a9e4c: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006a9e50: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x006a9e54: sb $v0, 0xbfd($s0)
    a1 = *(uint8_t*)((s0) + 0xc42);                             // 0x006a9e58: lbu $a1, 0xc42($s0)
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x006a9e5c: lbu $v0, 0xc43($s0)
    v1 = a1 << 2;                                               // 0x006a9e60: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x006a9e64: addu $v1, $v1, $a1
    v0 = v0 << 1;                                               // 0x006a9e68: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x006a9e6c: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x006a9e70: addu $v1, $v1, $s0
    v0 = v0 + v1;                                               // 0x006a9e74: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x006a9e78: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x006a9e7c: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x6a9e98;                           // 0x006a9e80: beqz $at, 0x6a9e98
    /* nop */                                                   // 0x006a9e84: nop 
    func_006a9cf0();  // 6a9cf0                                 // 0x006a9e88: jal 0x6a9cf0
    /* nop */                                                   // 0x006a9e8c: nop 
    goto label_0x6a9ee4;                                        // 0x006a9e90: b 0x6a9ee4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a9e94: ld $ra, 0x10($sp)
label_0x6a9e98:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006a9e98: lbu $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x006a9e9c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6a9eb4;                          // 0x006a9ea0: bne $v1, $v0, 0x6a9eb4
    v0 = 2;                                                     // 0x006a9ea4: addiu $v0, $zero, 2
    v0 = 3;                                                     // 0x006a9ea8: addiu $v0, $zero, 3
    goto label_0x6a9eb8;                                        // 0x006a9eac: b 0x6a9eb8
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x006a9eb0: sb $v0, 0xbb8($s0)
label_0x6a9eb4:
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x006a9eb4: sb $v0, 0xbb8($s0)
label_0x6a9eb8:
    v0 = 1;                                                     // 0x006a9eb8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006a9ebc: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006a9ec0: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xbb8);                             // 0x006a9ec4: lbu $v0, 0xbb8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006a9ec8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a9ecc: sb $zero, 0xa($s0)
    func_006aa290();  // 6aa290                                 // 0x006a9ed0: jal 0x6aa290
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a9ed4: sb $zero, 0xb($s0)
    v1 = 1;                                                     // 0x006a9ed8: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006a9edc: sb $v1, 0xc54($s0)
label_0x6a9ee0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a9ee0: ld $ra, 0x10($sp)
label_0x6a9ee4:
    s0 = *(vec128_t*)(sp);                                      // 0x006a9ee4: lq $s0, 0($sp)
    return;                                                     // 0x006a9ee8: jr $ra
    sp = sp + 0x20;                                             // 0x006a9eec: addiu $sp, $sp, 0x20
}