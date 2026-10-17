void func_00680e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00680e20: addiu $sp, $sp, -0x30
    a1 = 5;                                                     // 0x00680e24: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00680e28: sd $ra, 0x10($sp)
    a2 = sp + 0x2c;                                             // 0x00680e2c: addiu $a2, $sp, 0x2c
    *(vec128_t*)(sp) = s0;                                      // 0x00680e30: sq $s0, 0($sp)
    v1 = 0xff;                                                  // 0x00680e34: addiu $v1, $zero, 0xff
    FPU_F0 = *(float*)((gp) + -0x7318);  // Load float          // 0x00680e38: lwc1 $f0, -0x7318($gp)
    t0 = 1;                                                     // 0x00680e3c: addiu $t0, $zero, 1
    a3 = 2;                                                     // 0x00680e40: addiu $a3, $zero, 2
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x00680e44: swc1 $f0, 0($a2)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00680e48: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00680e4c: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00680e50: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00680e54: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00680e58: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = t0;                             // 0x00680e5c: sb $t0, 0xbbd($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00680e60: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x00680e64: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00680e68: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00680e6c: lbu $v1, 0xa($a0)
    if (v1 == a3) goto label_0x680f94;                          // 0x00680e70: beq $v1, $a3, 0x680f94
    s0 = a0;                                                    // 0x00680e74: move $s0, $a0
    if (v1 == t0) goto label_0x680f4c;                          // 0x00680e78: beq $v1, $t0, 0x680f4c
    /* nop */                                                   // 0x00680e7c: nop 
    if (v1 == 0) goto label_0x680e90;                           // 0x00680e80: beqz $v1, 0x680e90
    /* nop */                                                   // 0x00680e84: nop 
    goto label_0x680f9c;                                        // 0x00680e88: b 0x680f9c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00680e8c: ld $ra, 0x10($sp)
label_0x680e90:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00680e90: sb $zero, 1($s0)
    v1 = *(uint8_t*)((s0) + 0xbc9);                             // 0x00680e94: lbu $v1, 0xbc9($s0)
    if (v1 == 0) goto label_0x680ed8;                           // 0x00680e98: beqz $v1, 0x680ed8
    /* nop */                                                   // 0x00680e9c: nop 
    v1 = v1 & 0xff;                                             // 0x00680ea0: andi $v1, $v1, 0xff
    a1 = 0x49 << 16;                                            // 0x00680ea4: lui $a1, 0x49
    a2 = v1 >> 5;                                               // 0x00680ea8: sra $a2, $v1, 5
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x00680eac: addiu $a1, $a1, -0x10
    v1 = v1 & 0x1f;                                             // 0x00680eb0: andi $v1, $v1, 0x1f
    a0 = t0 << v1;                                              // 0x00680eb4: sllv $a0, $t0, $v1
    v1 = a2 << 2;                                               // 0x00680eb8: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x00680ebc: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00680ec0: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x00680ec4: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x680ed8;                           // 0x00680ec8: beqz $v1, 0x680ed8
    /* nop */                                                   // 0x00680ecc: nop 
    goto label_0x680f98;                                        // 0x00680ed0: b 0x680f98
    *(uint8_t*)((s0) + 0xa) = a3;                               // 0x00680ed4: sb $a3, 0xa($s0)
label_0x680ed8:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00680ed8: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x00680edc: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x00680ee0: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x00680ee4: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00680ee8: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00680eec: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00680ef0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00680ef4: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x680f98;                           // 0x00680ef8: beqz $v1, 0x680f98
    /* nop */                                                   // 0x00680efc: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00680f00: lbu $v1, 0xa($s0)
    v0 = 1;                                                     // 0x00680f04: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x00680f08: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00680f0c: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00680f10: sb $v0, 1($s0)
    a1 = *(uint8_t*)((s0) + 0xbca);                             // 0x00680f14: lbu $a1, 0xbca($s0)
    func_00610320();  // 610320                                 // 0x00680f18: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x00680f1c: addiu $a0, $s0, 0xc60
    v0 = *(uint8_t*)((s0) + 0xbcb);                             // 0x00680f20: lbu $v0, 0xbcb($s0)
    a0 = s0;                                                    // 0x00680f24: move $a0, $s0
    v0 = v0 & 3;                                                // 0x00680f28: andi $v0, $v0, 3
    v0 = v0 + sp;                                               // 0x00680f2c: addu $v0, $v0, $sp
    a1 = *(uint8_t*)((v0) + 0x2c);                              // 0x00680f30: lbu $a1, 0x2c($v0)
    func_00686670();  // 686670                                 // 0x00680f34: jal 0x686670
    a2 = 0;                                                     // 0x00680f38: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00680f3c: jal 0x55efb0
    a0 = s0;                                                    // 0x00680f40: move $a0, $s0
    goto label_0x680f98;                                        // 0x00680f44: b 0x680f98
    /* nop */                                                   // 0x00680f48: nop 
label_0x680f4c:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00680f4c: lh $a2, 0xbf6($s0)
    func_00614d70();  // 614d70                                 // 0x00680f50: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x00680f54: addiu $a1, $s0, 0xc60
    v0 = 0x3f80 << 16;                                          // 0x00680f58: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00680f5c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00680f60: jal 0x55eb00
    a0 = s0;                                                    // 0x00680f64: move $a0, $s0
    v0 = 0x4248 << 16;                                          // 0x00680f68: lui $v0, 0x4248
    a0 = s0 + 0xc60;                                            // 0x00680f6c: addiu $a0, $s0, 0xc60
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00680f70: mtc1 $v0, $f12
    func_00615c30();  // 615c30                                 // 0x00680f74: jal 0x615c30
    a1 = s0 + 0x38;                                             // 0x00680f78: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x680f98;                           // 0x00680f7c: beqz $v0, 0x680f98
    /* nop */                                                   // 0x00680f80: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00680f84: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00680f88: addiu $v1, $v1, 1
    goto label_0x680f98;                                        // 0x00680f8c: b 0x680f98
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00680f90: sb $v1, 0xa($s0)
label_0x680f94:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00680f94: sb $zero, 1($s0)
label_0x680f98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00680f98: ld $ra, 0x10($sp)
label_0x680f9c:
    s0 = *(vec128_t*)(sp);                                      // 0x00680f9c: lq $s0, 0($sp)
    return;                                                     // 0x00680fa0: jr $ra
    sp = sp + 0x30;                                             // 0x00680fa4: addiu $sp, $sp, 0x30
}