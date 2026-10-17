void func_00135e68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x00135e68: addiu $sp, $sp, -0x170
    *(uint64_t*)((sp) + 0x130) = s0;                            // 0x00135e6c: sd $s0, 0x130($sp)
    s0 = a0;                                                    // 0x00135e70: move $s0, $a0
    *(uint64_t*)((sp) + 0x150) = s4;                            // 0x00135e74: sd $s4, 0x150($sp)
    s4 = 0;                                                     // 0x00135e78: move $s4, $zero
    *(uint64_t*)((sp) + 0x138) = s1;                            // 0x00135e7c: sd $s1, 0x138($sp)
    *(uint64_t*)((sp) + 0x140) = s2;                            // 0x00135e80: sd $s2, 0x140($sp)
    *(uint64_t*)((sp) + 0x148) = s3;                            // 0x00135e84: sd $s3, 0x148($sp)
    *(uint64_t*)((sp) + 0x158) = s5;                            // 0x00135e88: sd $s5, 0x158($sp)
    *(uint64_t*)((sp) + 0x160) = s6;                            // 0x00135e8c: sd $s6, 0x160($sp)
    if (s0 == 0) goto label_0x135ea4;                           // 0x00135e90: beqz $s0, 0x135ea4
    *(uint64_t*)((sp) + 0x168) = ra;                            // 0x00135e94: sd $ra, 0x168($sp)
    v0 = *(int8_t*)(s0);                                        // 0x00135e98: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x135ec8;                           // 0x00135e9c: bnez $v0, 0x135ec8
    /* nop */                                                   // 0x00135ea0: nop 
label_0x135ea4:
    func_001358d8();  // 1358d8                                 // 0x00135ea4: jal 0x1358d8
    a0 = sp;                                                    // 0x00135ea8: move $a0, $sp
    v0 = *(int8_t*)(sp);                                        // 0x00135eac: lb $v0, 0($sp)
    if (v0 != 0) goto label_0x135ee0;                           // 0x00135eb0: bnez $v0, 0x135ee0
    /* nop */                                                   // 0x00135eb4: nop 
    a0 = 0x22 << 16;                                            // 0x00135eb8: lui $a0, 0x22
    goto label_0x135f60;                                        // 0x00135ebc: b 0x135f60
    a0 = 0x002244d8;  // a0 + 0x44d8                            // 0x00135ec0: addiu $a0, $a0, 0x44d8
    /* nop */                                                   // 0x00135ec4: nop 
label_0x135ec8:
    func_0010ae00();  // 10ae00                                 // 0x00135ec8: jal 0x10ae00
    /* nop */                                                   // 0x00135ecc: nop 
    a1 = s0;                                                    // 0x00135ed0: move $a1, $s0
    a0 = sp;                                                    // 0x00135ed4: move $a0, $sp
    func_00107ab8();  // 107ab8                                 // 0x00135ed8: jal 0x107ab8
    a2 = v0 + 1;                                                // 0x00135edc: addiu $a2, $v0, 1
label_0x135ee0:
    func_0010ae00();  // 10ae00                                 // 0x00135ee0: jal 0x10ae00
    a0 = sp;                                                    // 0x00135ee4: move $a0, $sp
    s2 = v0;                                                    // 0x00135ee8: move $s2, $v0
    if (s2 > 0) { v0 = 0x25 << 16; goto label_0x135f00; }       // 0x00135eec: bgtzl $s2, 0x135f00
    /* (delay slot executed only when the branch above is taken) */  // 0x00135ef0: lui $v0, 0x25
    a0 = 0x22 << 16;                                            // 0x00135ef4: lui $a0, 0x22
    goto label_0x135f60;                                        // 0x00135ef8: b 0x135f60
    a0 = 0x002244d8;  // a0 + 0x44d8                            // 0x00135efc: addiu $a0, $a0, 0x44d8
label_0x135f00:
    s1 = 0;                                                     // 0x00135f00: move $s1, $zero
    s3 = 0x002537ec;  // v0 + 0x37ec                            // 0x00135f04: addiu $s3, $v0, 0x37ec
    s6 = 0x22 << 16;                                            // 0x00135f08: lui $s6, 0x22
    s5 = 0x002537e8;  // s3 + -4                                // 0x00135f0c: addiu $s5, $s3, -4
    s0 = s1 << 4;                                               // 0x00135f10: sll $s0, $s1, 4
    /* nop */                                                   // 0x00135f14: nop 
label_0x135f18:
    s1 = s1 + 1;                                                // 0x00135f18: addiu $s1, $s1, 1
    a1 = s0 + s3;                                               // 0x00135f1c: addu $a1, $s0, $s3
    s0 = s0 + s5;                                               // 0x00135f20: addu $s0, $s0, $s5
    a0 = sp;                                                    // 0x00135f24: move $a0, $sp
    func_0010b0e8();  // 10b0e8                                 // 0x00135f28: jal 0x10b0e8
    a2 = s2;                                                    // 0x00135f2c: move $a2, $s2
    if (v0 != 0) { v0 = (s1 < 0x20) ? 1 : 0; goto label_0x135f74; }  // 0x00135f30: bnezl $v0, 0x135f74
    /* (delay slot executed only when the branch above is taken) */  // 0x00135f34: slti $v0, $s1, 0x20
    s0 = *(int32_t*)(s0);                                       // 0x00135f38: lw $s0, 0($s0)
    if (s0 == 0) goto label_0x135f60;                           // 0x00135f3c: beqz $s0, 0x135f60
    a0 = s6 + 0x4500;                                           // 0x00135f40: addiu $a0, $s6, 0x4500
    s0 = *(int32_t*)((s0) + 0xc);                               // 0x00135f44: lw $s0, 0xc($s0)
    if (s0 == 0) { v0 = (s1 < 0x20) ? 1 : 0; goto label_0x135f74; }  // 0x00135f48: beqzl $s0, 0x135f74
    /* (delay slot executed only when the branch above is taken) */  // 0x00135f4c: slti $v0, $s1, 0x20
    /* call function at address in s0 */                        // 0x00135f50: jalr $s0
    /* nop */                                                   // 0x00135f54: nop 
    goto label_0x135f70;                                        // 0x00135f58: b 0x135f70
    s4 = v0;                                                    // 0x00135f5c: move $s4, $v0
label_0x135f60:
    func_00134ec0();  // 134ec0                                 // 0x00135f60: jal 0x134ec0
    /* nop */                                                   // 0x00135f64: nop 
    goto label_0x135f80;                                        // 0x00135f68: b 0x135f80
    v0 = 0;                                                     // 0x00135f6c: move $v0, $zero
label_0x135f70:
    v0 = (s1 < 0x20) ? 1 : 0;                                   // 0x00135f70: slti $v0, $s1, 0x20
label_0x135f74:
    if (v0 != 0) goto label_0x135f18;                           // 0x00135f74: bnez $v0, 0x135f18
    s0 = s1 << 4;                                               // 0x00135f78: sll $s0, $s1, 4
    v0 = s4;                                                    // 0x00135f7c: move $v0, $s4
label_0x135f80:
    s0 = *(int64_t*)((sp) + 0x130);                             // 0x00135f80: ld $s0, 0x130($sp)
    s1 = *(int64_t*)((sp) + 0x138);                             // 0x00135f84: ld $s1, 0x138($sp)
    s2 = *(int64_t*)((sp) + 0x140);                             // 0x00135f88: ld $s2, 0x140($sp)
    s3 = *(int64_t*)((sp) + 0x148);                             // 0x00135f8c: ld $s3, 0x148($sp)
    s4 = *(int64_t*)((sp) + 0x150);                             // 0x00135f90: ld $s4, 0x150($sp)
    s5 = *(int64_t*)((sp) + 0x158);                             // 0x00135f94: ld $s5, 0x158($sp)
    s6 = *(int64_t*)((sp) + 0x160);                             // 0x00135f98: ld $s6, 0x160($sp)
    ra = *(int64_t*)((sp) + 0x168);                             // 0x00135f9c: ld $ra, 0x168($sp)
    return;                                                     // 0x00135fa0: jr $ra
    sp = sp + 0x170;                                            // 0x00135fa4: addiu $sp, $sp, 0x170
}