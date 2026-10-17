void func_005b3d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005b3d10: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005b3d14: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b3d18: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b3d1c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005b3d20: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b3d24: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005b3d28: move $s2, $a1
    if (s2 == 0) goto label_0x5b3dd8;                           // 0x005b3d2c: beqz $s2, 0x5b3dd8
    *(vec128_t*)(sp) = s0;                                      // 0x005b3d30: sq $s0, 0($sp)
    v1 = *(uint16_t*)((s2) + 0x36);                             // 0x005b3d34: lhu $v1, 0x36($s2)
    v0 = 4;                                                     // 0x005b3d38: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5b3d48;                          // 0x005b3d3c: bne $v1, $v0, 0x5b3d48
    v0 = 0x14;                                                  // 0x005b3d40: addiu $v0, $zero, 0x14
    v0 = 0x15;                                                  // 0x005b3d44: addiu $v0, $zero, 0x15
label_0x5b3d48:
    s0 = v0 & 0xffff;                                           // 0x005b3d48: andi $s0, $v0, 0xffff
    s1 = 0;                                                     // 0x005b3d4c: move $s1, $zero
label_0x5b3d50:
    func_00626f40();  // 626f40                                 // 0x005b3d50: jal 0x626f40
    a0 = s0;                                                    // 0x005b3d54: move $a0, $s0
    if (v0 == 0) goto label_0x5b3dc8;                           // 0x005b3d58: beqz $v0, 0x5b3dc8
    v1 = 1;                                                     // 0x005b3d5c: addiu $v1, $zero, 1
    a0 = 6;                                                     // 0x005b3d60: addiu $a0, $zero, 6
    *(uint8_t*)(v0) = v1;                                       // 0x005b3d64: sb $v1, 0($v0)
    a1 = 0x37;                                                  // 0x005b3d68: addiu $a1, $zero, 0x37
    *(uint8_t*)((v0) + 2) = a0;                                 // 0x005b3d6c: sb $a0, 2($v0)
    v1 = 0x36 << 16;                                            // 0x005b3d70: lui $v1, 0x36
    v1 = 0x003650d0;  // v1 + 0x50d0                            // 0x005b3d74: addiu $v1, $v1, 0x50d0
    *(uint16_t*)((v0) + 0x204) = s0;                            // 0x005b3d78: sh $s0, 0x204($v0)
    *(uint32_t*)((v0) + 0x1f4) = v1;                            // 0x005b3d7c: sw $v1, 0x1f4($v0)
    a0 = 0x56 << 16;                                            // 0x005b3d80: lui $a0, 0x56
    *(uint8_t*)((v0) + 3) = a1;                                 // 0x005b3d84: sb $a1, 3($v0)
    v1 = 0x34 << 16;                                            // 0x005b3d88: lui $v1, 0x34
    a0 = 0x00561750;  // a0 + 0x1750                            // 0x005b3d8c: addiu $a0, $a0, 0x1750
    *(uint8_t*)((v0) + 4) = s1;                                 // 0x005b3d90: sb $s1, 4($v0)
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x005b3d94: sw $a0, 0x14($v0)
    v1 = 0x00345030;  // v1 + 0x5030                            // 0x005b3d98: addiu $v1, $v1, 0x5030
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x005b3d9c: sw $v1, 0x18($v0)
    a2 = v0 + 0x50;                                             // 0x005b3da0: addiu $a2, $v0, 0x50
    *(uint32_t*)((v0) + 0x28) = s3;                             // 0x005b3da4: sw $s3, 0x28($v0)
    a1 = 0 | 0x8193;                                            // 0x005b3da8: ori $a1, $zero, 0x8193
    *(uint32_t*)((v0) + 0x24) = s2;                             // 0x005b3dac: sw $s2, 0x24($v0)
    a0 = 0xf;                                                   // 0x005b3db0: addiu $a0, $zero, 0xf
    *(uint32_t*)((v0) + 0x1f0) = a2;                            // 0x005b3db4: sw $a2, 0x1f0($v0)
    v1 = 0x3c;                                                  // 0x005b3db8: addiu $v1, $zero, 0x3c
    *(uint32_t*)((v0) + 0x200) = a1;                            // 0x005b3dbc: sw $a1, 0x200($v0)
    *(uint16_t*)((v0) + 0xe) = a0;                              // 0x005b3dc0: sh $a0, 0xe($v0)
    *(uint16_t*)((v0) + 0x10) = v1;                             // 0x005b3dc4: sh $v1, 0x10($v0)
label_0x5b3dc8:
    s1 = s1 + 1;                                                // 0x005b3dc8: addiu $s1, $s1, 1
    v1 = (s1 < 5) ? 1 : 0;                                      // 0x005b3dcc: slti $v1, $s1, 5
    if (v1 != 0) goto label_0x5b3d50;                           // 0x005b3dd0: bnez $v1, 0x5b3d50
    /* nop */                                                   // 0x005b3dd4: nop 
label_0x5b3dd8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005b3dd8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b3ddc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b3de0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b3de4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b3de8: lq $s0, 0($sp)
    return;                                                     // 0x005b3dec: jr $ra
    sp = sp + 0x50;                                             // 0x005b3df0: addiu $sp, $sp, 0x50
}