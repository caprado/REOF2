void func_006c9ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c9ee0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c9ee4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c9ee8: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006c9eec: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9ef0: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c9ef4: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c9ef8: sd $ra, 0x40($sp)
    s1 = a2;                                                    // 0x006c9efc: move $s1, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006c9f00: sd $s0, 0($sp)
    func_006c27c0();  // 6c27c0                                 // 0x006c9f04: jal 0x6c27c0
    s0 = *(int32_t*)((s2) + 0x20);                              // 0x006c9f08: lw $s0, 0x20($s2)
    a1 = *(int32_t*)(s0);                                       // 0x006c9f0c: lw $a1, 0($s0)
    if (a1 > 0) { a2 = *(int32_t*)((s0) + 4); goto label_0x6c9f20; }  // 0x006c9f10: bgtzl $a1, 0x6c9f20
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9f14: lw $a2, 4($s0)
    goto label_0x6c9fac;                                        // 0x006c9f18: b 0x6c9fac
    v0 = 0;                                                     // 0x006c9f1c: move $v0, $zero
label_0x6c9f20:
    if (a1 <= 0) goto label_0x6c9f64;                           // 0x006c9f20: blez $a1, 0x6c9f64
    s0 = 0;                                                     // 0x006c9f24: move $s0, $zero
    v1 = *(int8_t*)(a2);                                        // 0x006c9f28: lb $v1, 0($a2)
    v0 = 0xa;                                                   // 0x006c9f2c: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x6c9f68;                          // 0x006c9f30: beq $v1, $v0, 0x6c9f68
    s1 = s1 + -1;                                               // 0x006c9f34: addiu $s1, $s1, -1
    s0 = s0 + 1;                                                // 0x006c9f38: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006c9f3c: nop 
label_0x6c9f40:
    v0 = (s0 < a1) ? 1 : 0;                                     // 0x006c9f40: slt $v0, $s0, $a1
    if (v0 == 0) goto label_0x6c9f68;                           // 0x006c9f44: beqz $v0, 0x6c9f68
    v0 = a2 + s0;                                               // 0x006c9f48: addu $v0, $a2, $s0
    a0 = 0xa;                                                   // 0x006c9f4c: addiu $a0, $zero, 0xa
    v1 = *(int8_t*)(v0);                                        // 0x006c9f50: lb $v1, 0($v0)
    if (v1 != a0) { s0 = s0 + 1; goto label_0x6c9f40; }         // 0x006c9f54: bnel $v1, $a0, 0x6c9f40
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9f58: addiu $s0, $s0, 1
    goto label_0x6c9f68;                                        // 0x006c9f5c: b 0x6c9f68
    /* nop */                                                   // 0x006c9f60: nop 
label_0x6c9f64:
    s1 = s1 + -1;                                               // 0x006c9f64: addiu $s1, $s1, -1
label_0x6c9f68:
    if (s0 != a1) { s0 = s0 + 1; goto label_0x6c9f80; }         // 0x006c9f68: bnel $s0, $a1, 0x6c9f80
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9f6c: addiu $s0, $s0, 1
    func_006c2788();  // 6c2788                                 // 0x006c9f70: jal 0x6c2788
    a0 = s2;                                                    // 0x006c9f74: move $a0, $s2
    goto label_0x6c9f84;                                        // 0x006c9f78: b 0x6c9f84
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x006c9f7c: slt $v0, $s1, $s0
label_0x6c9f80:
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x006c9f80: slt $v0, $s1, $s0
label_0x6c9f84:
    a2 = s1;                                                    // 0x006c9f84: move $a2, $s1
    if (v0 == 0) a2 = s0;                                       // 0x006c9f88: movz $a2, $s0, $v0
    a0 = s2;                                                    // 0x006c9f8c: move $a0, $s2
    func_006c9c28();  // 6c9c28                                 // 0x006c9f90: jal 0x6c9c28
    a1 = s3;                                                    // 0x006c9f94: move $a1, $s3
    s0 = v0;                                                    // 0x006c9f98: move $s0, $v0
    if (s0 <= 0) goto label_0x6c9fa8;                           // 0x006c9f9c: blez $s0, 0x6c9fa8
    v0 = s3 + s0;                                               // 0x006c9fa0: addu $v0, $s3, $s0
    *(uint8_t*)(v0) = 0;                                        // 0x006c9fa4: sb $zero, 0($v0)
label_0x6c9fa8:
    v0 = s0;                                                    // 0x006c9fa8: move $v0, $s0
label_0x6c9fac:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c9fac: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c9fb0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c9fb4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9fb8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9fbc: ld $s0, 0($sp)
    return;                                                     // 0x006c9fc0: jr $ra
    sp = sp + 0x50;                                             // 0x006c9fc4: addiu $sp, $sp, 0x50
}