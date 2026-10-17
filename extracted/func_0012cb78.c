void func_0012cb78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0012cb78: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x0012cb7c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012cb80: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012cb84: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x0012cb88: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0012cb8c: sd $s3, 0x18($sp)
    s3 = 0;                                                     // 0x0012cb90: move $s3, $zero
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0012cb94: sd $s5, 0x28($sp)
    s5 = a3;                                                    // 0x0012cb98: move $s5, $a3
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0012cb9c: sd $s6, 0x30($sp)
    s6 = a1;                                                    // 0x0012cba0: move $s6, $a1
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x0012cba4: sd $s7, 0x38($sp)
    s7 = a2;                                                    // 0x0012cba8: move $s7, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0012cbac: sd $s4, 0x20($sp)
    s1 = s2 + 0x1c;                                             // 0x0012cbb0: addiu $s1, $s2, 0x1c
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0012cbb4: sd $ra, 0x40($sp)
    s0 = s2 + 0xc;                                              // 0x0012cbb8: addiu $s0, $s2, 0xc
    goto label_0x12cbe0;                                        // 0x0012cbbc: b 0x12cbe0
    s4 = *(int32_t*)((s2) + 0xc);                               // 0x0012cbc0: lw $s4, 0xc($s2)
    /* nop */                                                   // 0x0012cbc4: nop 
label_0x12cbc8:
    v0 = *(int32_t*)(s0);                                       // 0x0012cbc8: lw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x0012cbcc: addiu $s0, $s0, 4
    v1 = *(int32_t*)(v0);                                       // 0x0012cbd0: lw $v1, 0($v0)
    t0 = *(int32_t*)((v1) + 0x18);                              // 0x0012cbd4: lw $t0, 0x18($v1)
    /* call function at address in t0 */                        // 0x0012cbd8: jalr $t0
    a0 = v0;                                                    // 0x0012cbdc: move $a0, $v0
label_0x12cbe0:
    func_00124b38();  // 124b38                                 // 0x0012cbe0: jal 0x124b38
    a0 = *(int32_t*)((s2) + 4);                                 // 0x0012cbe4: lw $a0, 4($s2)
    a1 = 0;                                                     // 0x0012cbe8: move $a1, $zero
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x0012cbec: slt $v0, $s3, $v0
    s3 = s3 + 1;                                                // 0x0012cbf0: addiu $s3, $s3, 1
    a3 = s1;                                                    // 0x0012cbf4: move $a3, $s1
    s1 = s1 + 8;                                                // 0x0012cbf8: addiu $s1, $s1, 8
    if (v0 != 0) goto label_0x12cbc8;                           // 0x0012cbfc: bnez $v0, 0x12cbc8
    a2 = 0x4000;                                                // 0x0012cc00: addiu $a2, $zero, 0x4000
    func_0013fc78();  // 13fc78                                 // 0x0012cc04: jal 0x13fc78
    a0 = s4;                                                    // 0x0012cc08: move $a0, $s4
    v1 = *(int32_t*)((s2) + 0x1c);                              // 0x0012cc0c: lw $v1, 0x1c($s2)
    v1 = v1 - v0;                                               // 0x0012cc10: subu $v1, $v1, $v0
    v0 = (unsigned)v1 >> 0x1f;                                  // 0x0012cc14: srl $v0, $v1, 0x1f
    v1 = v1 + v0;                                               // 0x0012cc18: addu $v1, $v1, $v0
    v1 = v1 >> 1;                                               // 0x0012cc1c: sra $v1, $v1, 1
    *(uint32_t*)(s6) = v1;                                      // 0x0012cc20: sw $v1, 0($s6)
    v0 = *(int32_t*)((s2) + 0x20);                              // 0x0012cc24: lw $v0, 0x20($s2)
    a0 = *(int32_t*)((s2) + 0x38);                              // 0x0012cc28: lw $a0, 0x38($s2)
    v1 = (unsigned)v0 >> 0x1f;                                  // 0x0012cc2c: srl $v1, $v0, 0x1f
    v0 = v0 + v1;                                               // 0x0012cc30: addu $v0, $v0, $v1
    v0 = v0 >> 1;                                               // 0x0012cc34: sra $v0, $v0, 1
    v1 = (v0 < a0) ? 1 : 0;                                     // 0x0012cc38: slt $v1, $v0, $a0
    if (v1 != 0) a0 = v0;                                       // 0x0012cc3c: movn $a0, $v0, $v1
    *(uint32_t*)(s7) = a0;                                      // 0x0012cc40: sw $a0, 0($s7)
    v1 = *(int32_t*)((s2) + 0x3c);                              // 0x0012cc44: lw $v1, 0x3c($s2)
    if (v1 < 0) { v0 = 0x1fff << 16; goto label_0x12cc60; }     // 0x0012cc48: bltzl $v1, 0x12cc60
    /* (delay slot executed only when the branch above is taken) */  // 0x0012cc4c: lui $v0, 0x1fff
    v0 = *(int32_t*)((s2) + 0x40);                              // 0x0012cc50: lw $v0, 0x40($s2)
    goto label_0x12cc64;                                        // 0x0012cc54: b 0x12cc64
    v0 = v1 - v0;                                               // 0x0012cc58: subu $v0, $v1, $v0
    /* nop */                                                   // 0x0012cc5c: nop 
label_0x12cc60:
    v0 = v0 | 0xffff;                                           // 0x0012cc60: ori $v0, $v0, 0xffff
label_0x12cc64:
    *(uint32_t*)(s5) = v0;                                      // 0x0012cc64: sw $v0, 0($s5)
    a0 = *(int32_t*)((s2) + 4);                                 // 0x0012cc68: lw $a0, 4($s2)
    s0 = *(int64_t*)(sp);                                       // 0x0012cc6c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012cc70: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012cc74: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0012cc78: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0012cc7c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0012cc80: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0012cc84: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x0012cc88: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0012cc8c: ld $ra, 0x40($sp)
    return func_00124b20();  // Tail call                       // 0x0012cc90: j 0x124b20
    sp = sp + 0x50;                                             // 0x0012cc94: addiu $sp, $sp, 0x50
}