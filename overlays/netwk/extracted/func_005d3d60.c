void func_005d3d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005d3d60: addiu $sp, $sp, -0xa0
    at = 0x63 << 16;                                            // 0x005d3d64: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d3d68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d3d6c: sq $s0, 0($sp)
    v1 = g_0062e235;  // Global at 0x0062e235                   // 0x005d3d70: lbu $v1, -0x1dcb($at)
    if (v1 == 0) goto label_0x5d3d90;                           // 0x005d3d74: beqz $v1, 0x5d3d90
    s0 = a0;                                                    // 0x005d3d78: move $s0, $a0
    at = 0x63 << 16;                                            // 0x005d3d7c: lui $at, 0x63
    func_00549300();  // 549300                                 // 0x005d3d80: jal 0x549300
    g_0062ee35 = 0;  // Global at 0x0062ee35                    // 0x005d3d84: sb $zero, -0x11cb($at)
    goto label_0x5d3ee8;                                        // 0x005d3d88: b 0x5d3ee8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d3d8c: ld $ra, 0x10($sp)
label_0x5d3d90:
    a1 = *(int8_t*)((s0) + 4);                                  // 0x005d3d90: lb $a1, 4($s0)
    v1 = 1;                                                     // 0x005d3d94: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5d3dd8;                          // 0x005d3d98: beq $a1, $v1, 0x5d3dd8
    /* nop */                                                   // 0x005d3d9c: nop 
    if (a1 == 0) goto label_0x5d3db0;                           // 0x005d3da0: beqz $a1, 0x5d3db0
    /* nop */                                                   // 0x005d3da4: nop 
    goto label_0x5d3ee4;                                        // 0x005d3da8: b 0x5d3ee4
    /* nop */                                                   // 0x005d3dac: nop 
label_0x5d3db0:
    v0 = a1 + 1;                                                // 0x005d3db0: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005d3db4: sb $v0, 4($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d3db8: sb $v1, 1($s0)
    v0 = *(int8_t*)((s0) + 3);                                  // 0x005d3dbc: lb $v0, 3($s0)
    if (v0 != 0) goto label_0x5d3dd8;                           // 0x005d3dc0: bnez $v0, 0x5d3dd8
    /* nop */                                                   // 0x005d3dc4: nop 
    func_005d3f00();  // 5d3f00                                 // 0x005d3dc8: jal 0x5d3f00
    /* nop */                                                   // 0x005d3dcc: nop 
    v0 = 0x123;                                                 // 0x005d3dd0: addiu $v0, $zero, 0x123
    *(uint16_t*)((s0) + 0x22) = v0;                             // 0x005d3dd4: sh $v0, 0x22($s0)
label_0x5d3dd8:
    v0 = *(int8_t*)((s0) + 3);                                  // 0x005d3dd8: lb $v0, 3($s0)
    if (v0 != 0) goto label_0x5d3e60;                           // 0x005d3ddc: bnez $v0, 0x5d3e60
    v0 = 0x11f;                                                 // 0x005d3de0: addiu $v0, $zero, 0x11f
    func_005d3f20();  // 5d3f20                                 // 0x005d3de4: jal 0x5d3f20
    a0 = s0;                                                    // 0x005d3de8: move $a0, $s0
    at = 0x63 << 16;                                            // 0x005d3dec: lui $at, 0x63
    v1 = g_0062e246;  // Global at 0x0062e246                   // 0x005d3df0: lhu $v1, -0x1dba($at)
    v1 = (v1 < 4) ? 1 : 0;                                      // 0x005d3df4: slti $v1, $v1, 4
    if (v1 != 0) goto label_0x5d3e08;                           // 0x005d3df8: bnez $v1, 0x5d3e08
    v1 = 1;                                                     // 0x005d3dfc: addiu $v1, $zero, 1
    goto label_0x5d3e0c;                                        // 0x005d3e00: b 0x5d3e0c
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d3e04: sb $zero, 1($s0)
label_0x5d3e08:
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d3e08: sb $v1, 1($s0)
label_0x5d3e0c:
    at = 0x63 << 16;                                            // 0x005d3e0c: lui $at, 0x63
    v1 = 0x5f << 16;                                            // 0x005d3e10: lui $v1, 0x5f
    a1 = g_0062e322;  // Global at 0x0062e322                   // 0x005d3e14: lh $a1, -0x1cde($at)
    a0 = 0x138;                                                 // 0x005d3e18: addiu $a0, $zero, 0x138
    v1 = 0x005ebfa0;  // v1 + -0x4060                           // 0x005d3e1c: addiu $v1, $v1, -0x4060
    a2 = a1 + -1;                                               // 0x005d3e20: addiu $a2, $a1, -1
    at = 0x63 << 16;                                            // 0x005d3e24: lui $at, 0x63
    a1 = a2 << 3;                                               // 0x005d3e28: sll $a1, $a2, 3
    a2 = a1 - a2;                                               // 0x005d3e2c: subu $a2, $a1, $a2
    a1 = a2 << 2;                                               // 0x005d3e30: sll $a1, $a2, 2
    a1 = a2 + a1;                                               // 0x005d3e34: addu $a1, $a2, $a1
    a1 = a1 << 1;                                               // 0x005d3e38: sll $a1, $a1, 1
    a1 = a1 + 0xba;                                             // 0x005d3e3c: addiu $a1, $a1, 0xba
    *(uint16_t*)((s0) + 0x26) = a1;                             // 0x005d3e40: sh $a1, 0x26($s0)
    *(uint16_t*)((s0) + 0x28) = a0;                             // 0x005d3e44: sh $a0, 0x28($s0)
    a0 = g_0062e246;  // Global at 0x0062e246                   // 0x005d3e48: lhu $a0, -0x1dba($at)
    a0 = a0 << 1;                                               // 0x005d3e4c: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x005d3e50: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005d3e54: lhu $v1, 0($v1)
    goto label_0x5d3ee4;                                        // 0x005d3e58: b 0x5d3ee4
    *(uint16_t*)((s0) + 0x22) = v1;                             // 0x005d3e5c: sh $v1, 0x22($s0)
label_0x5d3e60:
    v1 = 0x5f << 16;                                            // 0x005d3e60: lui $v1, 0x5f
    *(uint16_t*)((s0) + 0x22) = v0;                             // 0x005d3e64: sh $v0, 0x22($s0)
    at = 0x63 << 16;                                            // 0x005d3e68: lui $at, 0x63
    a1 = g_0062e322;  // Global at 0x0062e322                   // 0x005d3e6c: lh $a1, -0x1cde($at)
    v1 = 0x005ebfae;  // v1 + -0x4052                           // 0x005d3e70: addiu $v1, $v1, -0x4052
    v0 = 0x170;                                                 // 0x005d3e74: addiu $v0, $zero, 0x170
    a0 = 0x12;                                                  // 0x005d3e78: addiu $a0, $zero, 0x12
    a1 = a1 << 1;                                               // 0x005d3e7c: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d3e80: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x005d3e84: lhu $v1, 0($v1)
    v1 = v1 + -0x10;                                            // 0x005d3e88: addiu $v1, $v1, -0x10
    *(uint16_t*)((s0) + 0x26) = v1;                             // 0x005d3e8c: sh $v1, 0x26($s0)
    func_005460a0();  // 5460a0                                 // 0x005d3e90: jal 0x5460a0
    *(uint16_t*)((s0) + 0x28) = v0;                             // 0x005d3e94: sh $v0, 0x28($s0)
    func_00546080();  // 546080                                 // 0x005d3e98: jal 0x546080
    a0 = 0;                                                     // 0x005d3e9c: move $a0, $zero
    at = 0x63 << 16;                                            // 0x005d3ea0: lui $at, 0x63
    a1 = 0x60 << 16;                                            // 0x005d3ea4: lui $a1, 0x60
    a2 = g_0062e246;  // Global at 0x0062e246                   // 0x005d3ea8: lhu $a2, -0x1dba($at)
    a0 = sp + 0x20;                                             // 0x005d3eac: addiu $a0, $sp, 0x20
    func_0010a4d8();  // 10a4d8                                 // 0x005d3eb0: jal 0x10a4d8
    a1 = 0x005fd348;  // a1 + -0x2cb8                           // 0x005d3eb4: addiu $a1, $a1, -0x2cb8
    at = 0x63 << 16;                                            // 0x005d3eb8: lui $at, 0x63
    v0 = 0x5f << 16;                                            // 0x005d3ebc: lui $v0, 0x5f
    v1 = g_0062e322;  // Global at 0x0062e322                   // 0x005d3ec0: lh $v1, -0x1cde($at)
    v0 = 0x005ebfae;  // v0 + -0x4052                           // 0x005d3ec4: addiu $v0, $v0, -0x4052
    a1 = 0x178;                                                 // 0x005d3ec8: addiu $a1, $zero, 0x178
    a2 = 0;                                                     // 0x005d3ecc: move $a2, $zero
    v1 = v1 << 1;                                               // 0x005d3ed0: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005d3ed4: addu $v0, $v0, $v1
    a0 = *(uint16_t*)(v0);                                      // 0x005d3ed8: lhu $a0, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005d3edc: jal 0x545fa0
    a3 = sp + 0x20;                                             // 0x005d3ee0: addiu $a3, $sp, 0x20
label_0x5d3ee4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d3ee4: ld $ra, 0x10($sp)
label_0x5d3ee8:
    s0 = *(vec128_t*)(sp);                                      // 0x005d3ee8: lq $s0, 0($sp)
    return;                                                     // 0x005d3eec: jr $ra
    sp = sp + 0xa0;                                             // 0x005d3ef0: addiu $sp, $sp, 0xa0
}