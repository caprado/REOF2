void func_00182e98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x70;                                            // 0x00182e98: addiu $sp, $sp, -0x70
    a2 = 0x898;                                                 // 0x00182e9c: addiu $a2, $zero, 0x898
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00182ea0: sd $s4, 0x40($sp)
    v0 = 0x21 << 16;                                            // 0x00182ea4: lui $v0, 0x21
    s4 = a0;                                                    // 0x00182ea8: move $s4, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00182eac: sd $s2, 0x20($sp)
    a0 = 0x184;                                                 // 0x00182eb0: addiu $a0, $zero, 0x184
    a2 = lo1 = (uint64_t)s4 * a2; hi1 = high32;                 // 0x00182eb4: mult1 $a2, $s4, $a2
    a0 = lo = (uint64_t)s4 * a0; hi = high32;                   // 0x00182eb8: mult $a0, $s4, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x00182ebc: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00182ec0: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00182ec4: move $s2, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00182ec8: sd $ra, 0x60($sp)
    v1 = 0x27 << 16;                                            // 0x00182ecc: lui $v1, 0x27
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x00182ed0: sd $s5, 0x50($sp)
    v0 = 0x00216018;  // v0 + 0x6018                            // 0x00182ed4: addiu $v0, $v0, 0x6018
    *(uint64_t*)(sp) = s0;                                      // 0x00182ed8: sd $s0, 0($sp)
    v1 = 0x002772c8;  // v1 + 0x72c8                            // 0x00182edc: addiu $v1, $v1, 0x72c8
    *(uint32_t*)(s2) = 0;                                       // 0x00182ee0: sw $zero, 0($s2)
    s3 = a0 + v0;                                               // 0x00182ee4: addu $s3, $a0, $v0
    v1 = v1 + a2;                                               // 0x00182ee8: addu $v1, $v1, $a2
    s0 = *(int32_t*)((v1) + 0x890);                             // 0x00182eec: lw $s0, 0x890($v1)
    v0 = *(int32_t*)((s3) + 0x170);                             // 0x00182ef0: lw $v0, 0x170($s3)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00182ef4: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x182f44;                           // 0x00182ef8: beqz $v0, 0x182f44
    s1 = 0;                                                     // 0x00182efc: move $s1, $zero
    s5 = 0x8000 << 16;                                          // 0x00182f00: lui $s5, 0x8000
    /* nop */                                                   // 0x00182f04: nop 
label_0x182f08:
    a0 = s4;                                                    // 0x00182f08: move $a0, $s4
    a1 = s0;                                                    // 0x00182f0c: move $a1, $s0
    func_00182a70();  // 182a70                                 // 0x00182f10: jal 0x182a70
    a2 = s2;                                                    // 0x00182f14: move $a2, $s2
    a0 = v0;                                                    // 0x00182f18: move $a0, $v0
    v0 = *(int32_t*)(s2);                                       // 0x00182f1c: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x182f48;                           // 0x00182f20: bnez $v0, 0x182f48
    v0 = 0;                                                     // 0x00182f24: move $v0, $zero
    v0 = *(int32_t*)((s3) + 0x170);                             // 0x00182f28: lw $v0, 0x170($s3)
    a0 = a0 & s5;                                               // 0x00182f2c: and $a0, $a0, $s5
    v1 = s1 + 1;                                                // 0x00182f30: addiu $v1, $s1, 1
    s0 = s0 + 1;                                                // 0x00182f34: addiu $s0, $s0, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00182f38: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x182f08;                           // 0x00182f3c: bnez $v0, 0x182f08
    if (a0 == 0) s1 = v1;                                       // 0x00182f40: movz $s1, $v1, $a0
label_0x182f44:
    v0 = s1;                                                    // 0x00182f44: move $v0, $s1
label_0x182f48:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00182f48: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x00182f4c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00182f50: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x00182f54: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00182f58: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00182f5c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00182f60: ld $s0, 0($sp)
    return;                                                     // 0x00182f64: jr $ra
    sp = sp + 0x70;                                             // 0x00182f68: addiu $sp, $sp, 0x70
}