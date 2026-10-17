void func_005d1ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d1ba0: addiu $sp, $sp, -0x20
    a0 = 0x6c;                                                  // 0x005d1ba4: addiu $a0, $zero, 0x6c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d1ba8: sd $ra, 0x10($sp)
    a1 = 0;                                                     // 0x005d1bac: move $a1, $zero
    func_001aefd0();  // 1aefd0                                 // 0x005d1bb0: jal 0x1aefd0
    *(vec128_t*)(sp) = s0;                                      // 0x005d1bb4: sq $s0, 0($sp)
    a0 = 0x72 << 16;                                            // 0x005d1bb8: lui $a0, 0x72
    v0 = 0x3000 << 16;                                          // 0x005d1bbc: lui $v0, 0x3000
    a0 = 0x0071b8a8;  // a0 + -0x4758                           // 0x005d1bc0: addiu $a0, $a0, -0x4758
    a1 = 1;                                                     // 0x005d1bc4: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x005d1bc8: move $a3, $zero
    func_005d2d80();  // 5d2d80                                 // 0x005d1bcc: jal 0x5d2d80
    a2 = 0x30000060;  // v0 | 0x60                              // 0x005d1bd0: ori $a2, $v0, 0x60
    func_006c8f70();  // 6c8f70                                 // 0x005d1bd4: jal 0x6c8f70
    /* nop */                                                   // 0x005d1bd8: nop 
    a0 = 0x6c;                                                  // 0x005d1bdc: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x005d1be0: jal 0x1aefd0
    a1 = 0;                                                     // 0x005d1be4: move $a1, $zero
    a0 = 0x72 << 16;                                            // 0x005d1be8: lui $a0, 0x72
    a1 = 1;                                                     // 0x005d1bec: addiu $a1, $zero, 1
    a0 = 0x0071b8a8;  // a0 + -0x4758                           // 0x005d1bf0: addiu $a0, $a0, -0x4758
    a2 = 0;                                                     // 0x005d1bf4: move $a2, $zero
    func_005d2d80();  // 5d2d80                                 // 0x005d1bf8: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d1bfc: move $a3, $zero
    a0 = 0x72 << 16;                                            // 0x005d1c00: lui $a0, 0x72
    a1 = 0x16;                                                  // 0x005d1c04: addiu $a1, $zero, 0x16
    a0 = 0x0071b690;  // a0 + -0x4970                           // 0x005d1c08: addiu $a0, $a0, -0x4970
    a2 = -1;                                                    // 0x005d1c0c: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d1c10: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d1c14: move $a3, $zero
    a0 = 0x72 << 16;                                            // 0x005d1c18: lui $a0, 0x72
    v0 = 0xffb7 << 16;                                          // 0x005d1c1c: lui $v0, 0xffb7
    a0 = 0x0071b798;  // a0 + -0x4868                           // 0x005d1c20: addiu $a0, $a0, -0x4868
    a1 = 2;                                                     // 0x005d1c24: addiu $a1, $zero, 2
    a3 = 0;                                                     // 0x005d1c28: move $a3, $zero
    func_005d2d80();  // 5d2d80                                 // 0x005d1c2c: jal 0x5d2d80
    a2 = 0xffb712ff;  // v0 | 0x12ff                            // 0x005d1c30: ori $a2, $v0, 0x12ff
    a0 = 0x72 << 16;                                            // 0x005d1c34: lui $a0, 0x72
    a1 = 0xa;                                                   // 0x005d1c38: addiu $a1, $zero, 0xa
    a0 = 0x0071b7b0;  // a0 + -0x4850                           // 0x005d1c3c: addiu $a0, $a0, -0x4850
    a2 = -1;                                                    // 0x005d1c40: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d1c44: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d1c48: move $a3, $zero
    func_001b5010();  // 1b5010                                 // 0x005d1c4c: jal 0x1b5010
    a0 = -2;                                                    // 0x005d1c50: addiu $a0, $zero, -2
    func_001b4fd0();  // 1b4fd0                                 // 0x005d1c54: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x005d1c58: addiu $a0, $zero, 0x12
    func_001b5040();  // 1b5040                                 // 0x005d1c5c: jal 0x1b5040
    a0 = 0;                                                     // 0x005d1c60: move $a0, $zero
    at = 0x72 << 16;                                            // 0x005d1c64: lui $at, 0x72
    func_001b5050();  // 1b5050                                 // 0x005d1c68: jal 0x1b5050
    a0 = g_0071b674;  // Global at 0x0071b674                   // 0x005d1c6c: lw $a0, -0x498c($at)
    a1 = g_00249aa2;  // Global at 0x00249aa2 (gp-0x764e)       // 0x005d1c70: lh $a1, -0x764e($gp)
    func_001b4ff0();  // 1b4ff0                                 // 0x005d1c74: jal 0x1b4ff0
    a0 = g_00249aa0;  // Global at 0x00249aa0 (gp-0x7650)       // 0x005d1c78: lh $a0, -0x7650($gp)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1c7c: lw $v0, -0x6000($gp)
    func_001b5090();  // 1b5090                                 // 0x005d1c80: jal 0x1b5090
    a0 = v0 + 0x320;                                            // 0x005d1c84: addiu $a0, $v0, 0x320
    a1 = g_00249aa6;  // Global at 0x00249aa6 (gp-0x764a)       // 0x005d1c88: lh $a1, -0x764a($gp)
    func_001b4ff0();  // 1b4ff0                                 // 0x005d1c8c: jal 0x1b4ff0
    a0 = g_00249aa4;  // Global at 0x00249aa4 (gp-0x764c)       // 0x005d1c90: lh $a0, -0x764c($gp)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1c94: lw $v0, -0x6000($gp)
    func_001b5090();  // 1b5090                                 // 0x005d1c98: jal 0x1b5090
    a0 = v0 + 0x360;                                            // 0x005d1c9c: addiu $a0, $v0, 0x360
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1ca0: lw $v1, -0x6000($gp)
    v1 = *(int32_t*)((v1) + 0x1cc);                             // 0x005d1ca4: lw $v1, 0x1cc($v1)
    if (v1 < 0) goto label_0x5d1d44;                            // 0x005d1ca8: bltz $v1, 0x5d1d44
    s0 = 0x00249aac;  // gp-0x7644                              // 0x005d1cac: addiu $s0, $gp, -0x7644
    at = (v1 < 0xc) ? 1 : 0;                                    // 0x005d1cb0: slti $at, $v1, 0xc
    if (at == 0) goto label_0x5d1d44;                           // 0x005d1cb4: beqz $at, 0x5d1d44
    a0 = 0x20;                                                  // 0x005d1cb8: addiu $a0, $zero, 0x20
    func_001b4fd0();  // 1b4fd0                                 // 0x005d1cbc: jal 0x1b4fd0
    /* nop */                                                   // 0x005d1cc0: nop 
    func_001b5050();  // 1b5050                                 // 0x005d1cc4: jal 0x1b5050
    a0 = g_00249ab0;  // Global at 0x00249ab0 (gp-0x7640)       // 0x005d1cc8: lw $a0, -0x7640($gp)
    a1 = *(int16_t*)((s0) + 2);                                 // 0x005d1ccc: lh $a1, 2($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x005d1cd0: jal 0x1b4ff0
    a0 = *(int16_t*)(s0);                                       // 0x005d1cd4: lh $a0, 0($s0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1cd8: lw $v0, -0x6000($gp)
    func_001c1ec0();  // 1c1ec0                                 // 0x005d1cdc: jal 0x1c1ec0
    a0 = *(int32_t*)((v0) + 0x1cc);                             // 0x005d1ce0: lw $a0, 0x1cc($v0)
    func_001b5090();  // 1b5090                                 // 0x005d1ce4: jal 0x1b5090
    a0 = v0;                                                    // 0x005d1ce8: move $a0, $v0
    a0 = 0x75 << 16;                                            // 0x005d1cec: lui $a0, 0x75
    func_001b5090();  // 1b5090                                 // 0x005d1cf0: jal 0x1b5090
    a0 = 0x007525a8;  // a0 + 0x25a8                            // 0x005d1cf4: addiu $a0, $a0, 0x25a8
    func_001b4fd0();  // 1b4fd0                                 // 0x005d1cf8: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x005d1cfc: addiu $a0, $zero, 0x14
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1d00: lw $v0, -0x6000($gp)
    func_001c1ec0();  // 1c1ec0                                 // 0x005d1d04: jal 0x1c1ec0
    a0 = *(int32_t*)((v0) + 0x1cc);                             // 0x005d1d08: lw $a0, 0x1cc($v0)
    func_001b6150();  // 1b6150                                 // 0x005d1d0c: jal 0x1b6150
    a0 = v0;                                                    // 0x005d1d10: move $a0, $v0
    v1 = v0 << 4;                                               // 0x005d1d14: sll $v1, $v0, 4
    a0 = *(int16_t*)(s0);                                       // 0x005d1d18: lh $a0, 0($s0)
    v0 = *(int16_t*)((s0) + 2);                                 // 0x005d1d1c: lh $v0, 2($s0)
    v1 = a0 + v1;                                               // 0x005d1d20: addu $v1, $a0, $v1
    a0 = v1 + 0xa;                                              // 0x005d1d24: addiu $a0, $v1, 0xa
    func_001b4ff0();  // 1b4ff0                                 // 0x005d1d28: jal 0x1b4ff0
    a1 = v0 + 8;                                                // 0x005d1d2c: addiu $a1, $v0, 8
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1d30: lw $v0, -0x6000($gp)
    func_001c1ef0();  // 1c1ef0                                 // 0x005d1d34: jal 0x1c1ef0
    a0 = *(int32_t*)((v0) + 0x1cc);                             // 0x005d1d38: lw $a0, 0x1cc($v0)
    func_001b5090();  // 1b5090                                 // 0x005d1d3c: jal 0x1b5090
    a0 = v0;                                                    // 0x005d1d40: move $a0, $v0
label_0x5d1d44:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d1d44: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d1d48: lq $s0, 0($sp)
    return;                                                     // 0x005d1d4c: jr $ra
    sp = sp + 0x20;                                             // 0x005d1d50: addiu $sp, $sp, 0x20
}