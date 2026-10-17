void func_006c4e78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c4e78: addiu $sp, $sp, -0x50
    v0 = -1;                                                    // 0x006c4e7c: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4e80: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c4e84: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006c4e88: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c4e8c: sd $s3, 0x30($sp)
    s0 = s1 + 0x3f;                                             // 0x006c4e90: addiu $s0, $s1, 0x3f
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c4e94: sd $s2, 0x20($sp)
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c4e98: slt $v0, $v0, $s1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c4e9c: sd $ra, 0x40($sp)
    s3 = a1;                                                    // 0x006c4ea0: move $s3, $a1
    v1 = s0;                                                    // 0x006c4ea4: move $v1, $s0
    s2 = a0;                                                    // 0x006c4ea8: move $s2, $a0
    if (v0 != 0) v1 = s1;                                       // 0x006c4eac: movn $v1, $s1, $v0
    a1 = *(int32_t*)((s3) + 4);                                 // 0x006c4eb0: lw $a1, 4($s3)
    v1 = v1 >> 6;                                               // 0x006c4eb4: sra $v1, $v1, 6
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006c4eb8: lw $v0, 8($s2)
    a1 = a1 + v1;                                               // 0x006c4ebc: addu $a1, $a1, $v1
    a1 = a1 + 1;                                                // 0x006c4ec0: addiu $a1, $a1, 1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c4ec4: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c4ee8;                           // 0x006c4ec8: beqz $v0, 0x6c4ee8
    /* nop */                                                   // 0x006c4ecc: nop 
    func_006c4698();  // 6c4698                                 // 0x006c4ed0: jal 0x6c4698
    /* nop */                                                   // 0x006c4ed4: nop 
    if (v0 != 0) { v1 = *(int32_t*)((s3) + 0xc); goto label_0x6c4ef8; }  // 0x006c4ed8: bnezl $v0, 0x6c4ef8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4edc: lw $v1, 0xc($s3)
    goto label_0x6c4ffc;                                        // 0x006c4ee0: b 0x6c4ffc
    v0 = 0;                                                     // 0x006c4ee4: move $v0, $zero
label_0x6c4ee8:
    if (s2 != 0) { v1 = *(int32_t*)((s3) + 0xc); goto label_0x6c4ef8; }  // 0x006c4ee8: bnezl $s2, 0x6c4ef8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4eec: lw $v1, 0xc($s3)
    goto label_0x6c4ffc;                                        // 0x006c4ef0: b 0x6c4ffc
    v0 = 0;                                                     // 0x006c4ef4: move $v0, $zero
label_0x6c4ef8:
    v0 = -1;                                                    // 0x006c4ef8: addiu $v0, $zero, -1
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c4efc: slt $v0, $v0, $s1
    t1 = *(int32_t*)(s2);                                       // 0x006c4f00: lw $t1, 0($s2)
    *(uint32_t*)((s2) + 0xc) = v1;                              // 0x006c4f04: sw $v1, 0xc($s2)
    if (v0 != 0) s0 = s1;                                       // 0x006c4f08: movn $s0, $s1, $v0
    s0 = s0 >> 6;                                               // 0x006c4f0c: sra $s0, $s0, 6
    a0 = 0x40;                                                  // 0x006c4f10: addiu $a0, $zero, 0x40
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006c4f14: lw $v0, 4($s3)
    v1 = s0 << 6;                                               // 0x006c4f18: sll $v1, $s0, 6
    t2 = *(int32_t*)(s3);                                       // 0x006c4f1c: lw $t2, 0($s3)
    t0 = s1 - v1;                                               // 0x006c4f20: subu $t0, $s1, $v1
    v0 = v0 + s0;                                               // 0x006c4f24: addu $v0, $v0, $s0
    t3 = a0 - t0;                                               // 0x006c4f28: subu $t3, $a0, $t0
    v0 = v0 << 3;                                               // 0x006c4f2c: sll $v0, $v0, 3
    v0 = v0 + t1;                                               // 0x006c4f30: addu $v0, $v0, $t1
    if (t0 != 0) goto label_0x6c4f7c;                           // 0x006c4f34: bnez $t0, 0x6c4f7c
    *(uint64_t*)(v0) = 0;                                       // 0x006c4f38: sd $zero, 0($v0)
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006c4f3c: lw $v0, 4($s3)
    a3 = v0 + -1;                                               // 0x006c4f40: addiu $a3, $v0, -1
    if (a3 < 0) goto label_0x6c4fd0;                            // 0x006c4f44: bltz $a3, 0x6c4fd0
    a2 = s0 << 3;                                               // 0x006c4f48: sll $a2, $s0, 3
    /* nop */                                                   // 0x006c4f4c: nop 
label_0x6c4f50:
    v0 = a3 << 3;                                               // 0x006c4f50: sll $v0, $a3, 3
    v1 = s0 + a3;                                               // 0x006c4f54: addu $v1, $s0, $a3
    v0 = v0 + t2;                                               // 0x006c4f58: addu $v0, $v0, $t2
    v1 = v1 << 3;                                               // 0x006c4f5c: sll $v1, $v1, 3
    a0 = *(int64_t*)(v0);                                       // 0x006c4f60: ld $a0, 0($v0)
    v1 = v1 + t1;                                               // 0x006c4f64: addu $v1, $v1, $t1
    a3 = a3 + -1;                                               // 0x006c4f68: addiu $a3, $a3, -1
    if (a3 >= 0) goto label_0x6c4f50;                           // 0x006c4f6c: bgez $a3, 0x6c4f50
    *(uint64_t*)(v1) = a0;                                      // 0x006c4f70: sd $a0, 0($v1)
    goto label_0x6c4fd8;                                        // 0x006c4f74: b 0x6c4fd8
    a0 = t1;                                                    // 0x006c4f78: move $a0, $t1
label_0x6c4f7c:
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006c4f7c: lw $v0, 4($s3)
    a3 = v0 + -1;                                               // 0x006c4f80: addiu $a3, $v0, -1
    if (a3 < 0) goto label_0x6c4fd0;                            // 0x006c4f84: bltz $a3, 0x6c4fd0
    a2 = s0 << 3;                                               // 0x006c4f88: sll $a2, $s0, 3
    /* nop */                                                   // 0x006c4f8c: nop 
label_0x6c4f90:
    v0 = a3 << 3;                                               // 0x006c4f90: sll $v0, $a3, 3
    v1 = s0 + a3;                                               // 0x006c4f94: addu $v1, $s0, $a3
    v0 = v0 + t2;                                               // 0x006c4f98: addu $v0, $v0, $t2
    v1 = v1 << 3;                                               // 0x006c4f9c: sll $v1, $v1, 3
    a0 = *(int64_t*)(v0);                                       // 0x006c4fa0: ld $a0, 0($v0)
    v1 = v1 + t1;                                               // 0x006c4fa4: addu $v1, $v1, $t1
    v0 = *(int64_t*)((v1) + 8);                                 // 0x006c4fa8: ld $v0, 8($v1)
    a3 = a3 + -1;                                               // 0x006c4fac: addiu $a3, $a3, -1
    a1 = (unsigned)a0 >> t3;                                    // 0x006c4fb0: dsrlv $a1, $a0, $t3
    a0 = a0 << t0;                                              // 0x006c4fb4: dsllv $a0, $a0, $t0
    v0 = v0 | a1;                                               // 0x006c4fb8: or $v0, $v0, $a1
    *(uint64_t*)(v1) = a0;                                      // 0x006c4fbc: sd $a0, 0($v1)
    if (a3 >= 0) goto label_0x6c4f90;                           // 0x006c4fc0: bgez $a3, 0x6c4f90
    *(uint64_t*)((v1) + 8) = v0;                                // 0x006c4fc4: sd $v0, 8($v1)
    goto label_0x6c4fd8;                                        // 0x006c4fc8: b 0x6c4fd8
    a0 = t1;                                                    // 0x006c4fcc: move $a0, $t1
label_0x6c4fd0:
    a2 = s0 << 3;                                               // 0x006c4fd0: sll $a2, $s0, 3
    a0 = t1;                                                    // 0x006c4fd4: move $a0, $t1
label_0x6c4fd8:
    func_00107c70();  // 107c70                                 // 0x006c4fd8: jal 0x107c70
    a1 = 0;                                                     // 0x006c4fdc: move $a1, $zero
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006c4fe0: lw $v1, 4($s3)
    a0 = s2;                                                    // 0x006c4fe4: move $a0, $s2
    v1 = v1 + s0;                                               // 0x006c4fe8: addu $v1, $v1, $s0
    v1 = v1 + 1;                                                // 0x006c4fec: addiu $v1, $v1, 1
    func_006c44f8();  // 6c44f8                                 // 0x006c4ff0: jal 0x6c44f8
    *(uint32_t*)((s2) + 4) = v1;                                // 0x006c4ff4: sw $v1, 4($s2)
    v0 = 1;                                                     // 0x006c4ff8: addiu $v0, $zero, 1
label_0x6c4ffc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c4ffc: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c5000: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c5004: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c5008: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c500c: ld $s0, 0($sp)
    return;                                                     // 0x006c5010: jr $ra
    sp = sp + 0x50;                                             // 0x006c5014: addiu $sp, $sp, 0x50
}