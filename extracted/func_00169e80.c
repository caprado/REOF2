void func_00169e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00169e80: addiu $sp, $sp, -0x40
    v1 = 0;                                                     // 0x00169e84: move $v1, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00169e88: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00169e8c: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00169e90: sd $s1, 0x18($sp)
    s1 = 0;                                                     // 0x00169e94: move $s1, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00169e98: sd $s2, 0x20($sp)
    s2 = 0x7fff << 16;                                          // 0x00169e9c: lui $s2, 0x7fff
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00169ea0: sd $s3, 0x28($sp)
    s2 = 0x7ffffffe;  // s2 | 0xfffe                            // 0x00169ea4: ori $s2, $s2, 0xfffe
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00169ea8: sd $ra, 0x30($sp)
    goto label_0x169ed4;                                        // 0x00169eac: b 0x169ed4
    s3 = *(int32_t*)((s0) + 0x28);                              // 0x00169eb0: lw $s3, 0x28($s0)
    /* nop */                                                   // 0x00169eb4: nop 
label_0x169eb8:
    func_00169fb8();  // 169fb8                                 // 0x00169eb8: jal 0x169fb8
    /* nop */                                                   // 0x00169ebc: nop 
    v1 = v0;                                                    // 0x00169ec0: move $v1, $v0
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x169f34; }  // 0x00169ec4: bnezl $v1, 0x169f34
    /* (delay slot executed only when the branch above is taken) */  // 0x00169ec8: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x00169ecc: lw $v0, 0xc($sp)
    s1 = s1 + v0;                                               // 0x00169ed0: addu $s1, $s1, $v0
label_0x169ed4:
    v0 = (s2 < s1) ? 1 : 0;                                     // 0x00169ed4: slt $v0, $s2, $s1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x169f34; }  // 0x00169ed8: bnezl $v0, 0x169f34
    /* (delay slot executed only when the branch above is taken) */  // 0x00169edc: ld $s0, 0x10($sp)
    a0 = s0;                                                    // 0x00169ee0: move $a0, $s0
    a3 = s3;                                                    // 0x00169ee4: move $a3, $s3
    a1 = sp;                                                    // 0x00169ee8: move $a1, $sp
    a2 = sp + 4;                                                // 0x00169eec: addiu $a2, $sp, 4
    func_00169f50();  // 169f50                                 // 0x00169ef0: jal 0x169f50
    t0 = sp + 8;                                                // 0x00169ef4: addiu $t0, $sp, 8
    a0 = s0;                                                    // 0x00169ef8: move $a0, $s0
    v1 = v0;                                                    // 0x00169efc: move $v1, $v0
    if (v1 != 0) goto label_0x169f30;                           // 0x00169f00: bnez $v1, 0x169f30
    a3 = sp + 0xc;                                              // 0x00169f04: addiu $a3, $sp, 0xc
    a1 = *(int32_t*)(sp);                                       // 0x00169f08: lw $a1, 0($sp)
    a2 = *(int32_t*)((sp) + 4);                                 // 0x00169f0c: lw $a2, 4($sp)
    func_00169fd8();  // 169fd8                                 // 0x00169f10: jal 0x169fd8
    t0 = *(int32_t*)((sp) + 8);                                 // 0x00169f14: lw $t0, 8($sp)
    v1 = v0;                                                    // 0x00169f18: move $v1, $v0
    if (v1 != 0) goto label_0x169f30;                           // 0x00169f1c: bnez $v1, 0x169f30
    a0 = s0;                                                    // 0x00169f20: move $a0, $s0
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x00169f24: lw $a1, 0xc($sp)
    if (a1 != 0) goto label_0x169eb8;                           // 0x00169f28: bnez $a1, 0x169eb8
    /* nop */                                                   // 0x00169f2c: nop 
label_0x169f30:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00169f30: ld $s0, 0x10($sp)
label_0x169f34:
    v0 = v1;                                                    // 0x00169f34: move $v0, $v1
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00169f38: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00169f3c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00169f40: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00169f44: ld $ra, 0x30($sp)
    return;                                                     // 0x00169f48: jr $ra
    sp = sp + 0x40;                                             // 0x00169f4c: addiu $sp, $sp, 0x40
}