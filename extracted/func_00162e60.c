void func_00162e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00162e60: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00162e64: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00162e68: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00162e6c: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x00162e70: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00162e74: sd $s2, 0x20($sp)
    s2 = s0 + 0x1ec;                                            // 0x00162e78: addiu $s2, $s0, 0x1ec
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00162e7c: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x00162e80: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00162e84: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00162e88: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00162e8c: sd $ra, 0x40($sp)
    func_001630e0();  // 1630e0                                 // 0x00162e90: jal 0x1630e0
    s4 = a3;                                                    // 0x00162e94: move $s4, $a3
    if (v0 == 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x162f60; }  // 0x00162e98: beqzl $v0, 0x162f60
    /* (delay slot executed only when the branch above is taken) */  // 0x00162e9c: ld $s0, 0x10($sp)
    func_001629e0();  // 1629e0                                 // 0x00162ea0: jal 0x1629e0
    /* nop */                                                   // 0x00162ea4: nop 
    s5 = *(int32_t*)((s0) + 0x40);                              // 0x00162ea8: lw $s5, 0x40($s0)
    *(uint32_t*)((s2) + 8) = s1;                                // 0x00162eac: sw $s1, 8($s2)
    a0 = sp;                                                    // 0x00162eb0: move $a0, $sp
    *(uint32_t*)((s2) + 4) = s3;                                // 0x00162eb4: sw $s3, 4($s2)
    a1 = sp + 4;                                                // 0x00162eb8: addiu $a1, $sp, 4
    *(uint32_t*)((s2) + 0x10) = s4;                             // 0x00162ebc: sw $s4, 0x10($s2)
    func_00162aa8();  // 162aa8                                 // 0x00162ec0: jal 0x162aa8
    a2 = sp + 8;                                                // 0x00162ec4: addiu $a2, $sp, 8
    a0 = 0x23 << 16;                                            // 0x00162ec8: lui $a0, 0x23
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x00162ecc: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x162f38;                           // 0x00162ed0: bnez $v0, 0x162f38
    a0 = 0x00228c98;  // a0 + -0x7368                           // 0x00162ed4: addiu $a0, $a0, -0x7368
    a0 = *(int32_t*)(sp);                                       // 0x00162ed8: lw $a0, 0($sp)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00162edc: lw $a1, 4($sp)
    a2 = *(int32_t*)((sp) + 8);                                 // 0x00162ee0: lw $a2, 8($sp)
    func_0013f568();  // 13f568                                 // 0x00162ee4: jal 0x13f568
    a0 = s3 + a0;                                               // 0x00162ee8: addu $a0, $s3, $a0
    s1 = v0;                                                    // 0x00162eec: move $s1, $v0
    if (s1 != 0) goto label_0x162f08;                           // 0x00162ef0: bnez $s1, 0x162f08
    a0 = s3;                                                    // 0x00162ef4: move $a0, $s3
    a0 = 0x23 << 16;                                            // 0x00162ef8: lui $a0, 0x23
    goto label_0x162f38;                                        // 0x00162efc: b 0x162f38
    a0 = 0x00228cc8;  // a0 + -0x7338                           // 0x00162f00: addiu $a0, $a0, -0x7338
    /* nop */                                                   // 0x00162f04: nop 
label_0x162f08:
    *(uint32_t*)((s2) + 0xc) = s1;                              // 0x00162f08: sw $s1, 0xc($s2)
    func_00162b10();  // 162b10                                 // 0x00162f0c: jal 0x162b10
    a1 = *(int32_t*)(sp);                                       // 0x00162f10: lw $a1, 0($sp)
    a0 = s5;                                                    // 0x00162f14: move $a0, $s5
    s0 = v0;                                                    // 0x00162f18: move $s0, $v0
    a1 = s4 + 0xc0;                                             // 0x00162f1c: addiu $a1, $s4, 0xc0
    a2 = s1;                                                    // 0x00162f20: move $a2, $s1
    a3 = 0;                                                     // 0x00162f24: move $a3, $zero
    if (s0 != 0) goto label_0x162f48;                           // 0x00162f28: bnez $s0, 0x162f48
    t0 = 0;                                                     // 0x00162f2c: move $t0, $zero
    a0 = 0x23 << 16;                                            // 0x00162f30: lui $a0, 0x23
    a0 = 0x00228cf0;  // a0 + -0x7310                           // 0x00162f34: addiu $a0, $a0, -0x7310
label_0x162f38:
    func_00163410();  // 163410                                 // 0x00162f38: jal 0x163410
    /* nop */                                                   // 0x00162f3c: nop 
    goto label_0x162f5c;                                        // 0x00162f40: b 0x162f5c
    v0 = 0;                                                     // 0x00162f44: move $v0, $zero
label_0x162f48:
    v0 = 1;                                                     // 0x00162f48: addiu $v0, $zero, 1
    *(uint32_t*)((s2) + 0x14) = s0;                             // 0x00162f4c: sw $s0, 0x14($s2)
    func_00169cb0();  // 169cb0                                 // 0x00162f50: jal 0x169cb0
    *(uint32_t*)(s2) = v0;                                      // 0x00162f54: sw $v0, 0($s2)
    v0 = s0;                                                    // 0x00162f58: move $v0, $s0
label_0x162f5c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00162f5c: ld $s0, 0x10($sp)
label_0x162f60:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00162f60: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00162f64: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00162f68: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00162f6c: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00162f70: ld $s5, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00162f74: ld $ra, 0x40($sp)
    return;                                                     // 0x00162f78: jr $ra
    sp = sp + 0x50;                                             // 0x00162f7c: addiu $sp, $sp, 0x50
}