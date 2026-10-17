void func_00658c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00658c20: addiu $sp, $sp, -0x30
    a2 = 0x72 << 16;                                            // 0x00658c24: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00658c28: sd $ra, 0x10($sp)
    a2 = 0x00720248;  // a2 + 0x248                             // 0x00658c2c: addiu $a2, $a2, 0x248
    *(vec128_t*)(sp) = s0;                                      // 0x00658c30: sq $s0, 0($sp)
    a1 = sp + 0x20;                                             // 0x00658c34: addiu $a1, $sp, 0x20
    v1 = g_00720248;  // Global at 0x00720248                   // 0x00658c38: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x00658c3c: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x00658c40: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00658c44: swc1 $f0, 8($a1)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x00658c48: lw $a1, 0x24($a0)
    if (a1 == 0) goto label_0x658cd4;                           // 0x00658c4c: beqz $a1, 0x658cd4
    s0 = a0;                                                    // 0x00658c50: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00658c54: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x00658c58: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00658c5c: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x00658c60: sb $v0, 0xbfd($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00658c64: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00658c68: sb $zero, 0xb($s0)
    a2 = *(uint8_t*)((s0) + 0xc42);                             // 0x00658c6c: lbu $a2, 0xc42($s0)
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x00658c70: lbu $v0, 0xc43($s0)
    v1 = a2 << 2;                                               // 0x00658c74: sll $v1, $a2, 2
    v1 = v1 + a2;                                               // 0x00658c78: addu $v1, $v1, $a2
    v0 = v0 << 1;                                               // 0x00658c7c: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x00658c80: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x00658c84: addu $v1, $v1, $s0
    v0 = v0 + v1;                                               // 0x00658c88: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x00658c8c: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x00658c90: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x658cac;                           // 0x00658c94: beqz $at, 0x658cac
    /* nop */                                                   // 0x00658c98: nop 
    func_00658a80();  // 658a80                                 // 0x00658c9c: jal 0x658a80
    /* nop */                                                   // 0x00658ca0: nop 
    goto label_0x658cd8;                                        // 0x00658ca4: b 0x658cd8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00658ca8: ld $ra, 0x10($sp)
label_0x658cac:
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x00658cac: lbu $v0, 5($s0)
    v0 = v0 << 2;                                               // 0x00658cb0: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x00658cb4: addu $v0, $v0, $sp
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x00658cb8: lw $v0, 0x20($v0)
    /* call function at address in v0 */                        // 0x00658cbc: jalr $v0
    /* nop */                                                   // 0x00658cc0: nop 
    func_00659200();  // 659200                                 // 0x00658cc4: jal 0x659200
    a0 = s0;                                                    // 0x00658cc8: move $a0, $s0
    v1 = 1;                                                     // 0x00658ccc: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00658cd0: sb $v1, 0xc54($s0)
label_0x658cd4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00658cd4: ld $ra, 0x10($sp)
label_0x658cd8:
    s0 = *(vec128_t*)(sp);                                      // 0x00658cd8: lq $s0, 0($sp)
    return;                                                     // 0x00658cdc: jr $ra
    sp = sp + 0x30;                                             // 0x00658ce0: addiu $sp, $sp, 0x30
}