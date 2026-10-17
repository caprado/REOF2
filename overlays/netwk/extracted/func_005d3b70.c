void func_005d3b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d3b70: addiu $sp, $sp, -0x30
    at = 0x63 << 16;                                            // 0x005d3b74: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d3b78: sd $ra, 0x10($sp)
    a0 = sp + 0x28;                                             // 0x005d3b7c: addiu $a0, $sp, 0x28
    *(vec128_t*)(sp) = s0;                                      // 0x005d3b80: sq $s0, 0($sp)
    FPU_F0 = *(float*)((gp) + -0x65d8);  // Load float          // 0x005d3b84: lwc1 $f0, -0x65d8($gp)
    v1 = g_0024ab1c;  // Global at 0x0024ab1c (gp-0x65d4)       // 0x005d3b88: lh $v1, -0x65d4($gp)
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x005d3b8c: swc1 $f0, 0($a0)
    *(uint16_t*)((a0) + 4) = v1;                                // 0x005d3b90: sh $v1, 4($a0)
    v1 = g_0062ee35;  // Global at 0x0062ee35                   // 0x005d3b94: lbu $v1, -0x11cb($at)
    if (v1 != 0) goto label_0x5d3c58;                           // 0x005d3b98: bnez $v1, 0x5d3c58
    v1 = 1;                                                     // 0x005d3b9c: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x005d3ba0: lui $at, 0x63
    s0 = 0;                                                     // 0x005d3ba4: move $s0, $zero
    goto label_0x5d3c0c;                                        // 0x005d3ba8: b 0x5d3c0c
    g_0062ee35 = v1;  // Global at 0x0062ee35                   // 0x005d3bac: sb $v1, -0x11cb($at)
label_0x5d3bb0:
    func_00549280();  // 549280                                 // 0x005d3bb0: jal 0x549280
    /* nop */                                                   // 0x005d3bb4: nop 
    if (v0 == 0) goto label_0x5d3c58;                           // 0x005d3bb8: beqz $v0, 0x5d3c58
    v1 = 1;                                                     // 0x005d3bbc: addiu $v1, $zero, 1
    a0 = 0x5d << 16;                                            // 0x005d3bc0: lui $a0, 0x5d
    *(uint8_t*)(v0) = v1;                                       // 0x005d3bc4: sb $v1, 0($v0)
    a0 = 0x005d3c70;  // a0 + 0x3c70                            // 0x005d3bc8: addiu $a0, $a0, 0x3c70
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005d3bcc: sb $v1, 1($v0)
    a1 = s0 << 1;                                               // 0x005d3bd0: sll $a1, $s0, 1
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x005d3bd4: sw $a0, 0xc($v0)
    v1 = a1 + sp;                                               // 0x005d3bd8: addu $v1, $a1, $sp
    a1 = *(uint16_t*)((v1) + 0x28);                             // 0x005d3bdc: lhu $a1, 0x28($v1)
    a0 = s0 << 2;                                               // 0x005d3be0: sll $a0, $s0, 2
    v1 = 0x5f << 16;                                            // 0x005d3be4: lui $v1, 0x5f
    *(uint16_t*)((v0) + 0x22) = a1;                             // 0x005d3be8: sh $a1, 0x22($v0)
    v1 = 0x005ebf90;  // v1 + -0x4070                           // 0x005d3bec: addiu $v1, $v1, -0x4070
    a0 = v1 + a0;                                               // 0x005d3bf0: addu $a0, $v1, $a0
    v1 = *(uint16_t*)(a0);                                      // 0x005d3bf4: lhu $v1, 0($a0)
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x005d3bf8: sh $v1, 0x26($v0)
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005d3bfc: lhu $v1, 2($a0)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x005d3c00: sh $v1, 0x28($v0)
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x005d3c04: sb $s0, 3($v0)
    s0 = s0 + 1;                                                // 0x005d3c08: addiu $s0, $s0, 1
label_0x5d3c0c:
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x005d3c0c: slti $v1, $s0, 3
    if (v1 != 0) goto label_0x5d3bb0;                           // 0x005d3c10: bnez $v1, 0x5d3bb0
    /* nop */                                                   // 0x005d3c14: nop 
    goto label_0x5d3c4c;                                        // 0x005d3c18: b 0x5d3c4c
    s0 = 0;                                                     // 0x005d3c1c: move $s0, $zero
label_0x5d3c20:
    func_00549280();  // 549280                                 // 0x005d3c20: jal 0x549280
    /* nop */                                                   // 0x005d3c24: nop 
    if (v0 == 0) goto label_0x5d3c58;                           // 0x005d3c28: beqz $v0, 0x5d3c58
    a0 = 1;                                                     // 0x005d3c2c: addiu $a0, $zero, 1
    v1 = 0x5d << 16;                                            // 0x005d3c30: lui $v1, 0x5d
    *(uint8_t*)(v0) = a0;                                       // 0x005d3c34: sb $a0, 0($v0)
    v1 = 0x005d3d60;  // v1 + 0x3d60                            // 0x005d3c38: addiu $v1, $v1, 0x3d60
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x005d3c3c: sb $a0, 1($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005d3c40: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x005d3c44: sb $s0, 3($v0)
    s0 = s0 + 1;                                                // 0x005d3c48: addiu $s0, $s0, 1
label_0x5d3c4c:
    v1 = (s0 < 2) ? 1 : 0;                                      // 0x005d3c4c: slti $v1, $s0, 2
    if (v1 != 0) goto label_0x5d3c20;                           // 0x005d3c50: bnez $v1, 0x5d3c20
    /* nop */                                                   // 0x005d3c54: nop 
label_0x5d3c58:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d3c58: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d3c5c: lq $s0, 0($sp)
    return;                                                     // 0x005d3c60: jr $ra
    sp = sp + 0x30;                                             // 0x005d3c64: addiu $sp, $sp, 0x30
}