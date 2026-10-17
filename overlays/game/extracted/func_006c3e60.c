void func_006c3e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006c3e60: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c3e64: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006c3e68: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c3e6c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006c3e70: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c3e74: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c3e78: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c3e7c: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006c3e80: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x006c3e84: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x006c3e88: move $s1, $t0
    s0 = t1;                                                    // 0x006c3e8c: move $s0, $t1
    func_001d3cb0();  // 1d3cb0                                 // 0x006c3e90: jal 0x1d3cb0
    a0 = 0x2604;                                                // 0x006c3e94: addiu $a0, $zero, 0x2604
    *(uint32_t*)((sp) + 0x7c) = v0;                             // 0x006c3e98: sw $v0, 0x7c($sp)
    v1 = *(int32_t*)((sp) + 0x7c);                              // 0x006c3e9c: lw $v1, 0x7c($sp)
    if (v1 == 0) goto label_0x6c3f60;                           // 0x006c3ea0: beqz $v1, 0x6c3f60
    a0 = 1;                                                     // 0x006c3ea4: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x006c3ea8: jal 0x19d440
    a1 = sp + 0x7c;                                             // 0x006c3eac: addiu $a1, $sp, 0x7c
    a1 = *(int32_t*)((sp) + 0x7c);                              // 0x006c3eb0: lw $a1, 0x7c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x006c3eb4: jal 0x1aefd0
    a0 = 4;                                                     // 0x006c3eb8: addiu $a0, $zero, 4
    v0 = 1;                                                     // 0x006c3ebc: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x6c3ed4;                          // 0x006c3ec0: bne $s0, $v0, 0x6c3ed4
    v0 = 0x80ff << 16;                                          // 0x006c3ec4: lui $v0, 0x80ff
    v0 = -1;                                                    // 0x006c3ec8: addiu $v0, $zero, -1
    goto label_0x6c3edc;                                        // 0x006c3ecc: b 0x6c3edc
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006c3ed0: sw $v0, 0x68($sp)
label_0x6c3ed4:
    v0 = 0x80ffffff;  // v0 | 0xffff                            // 0x006c3ed4: ori $v0, $v0, 0xffff
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006c3ed8: sw $v0, 0x68($sp)
label_0x6c3edc:
    v0 = s3 << 1;                                               // 0x006c3edc: sll $v0, $s3, 1
    *(uint16_t*)((sp) + 0x60) = s2;                             // 0x006c3ee0: sh $s2, 0x60($sp)
    v0 = v0 + s3;                                               // 0x006c3ee4: addu $v0, $v0, $s3
    *(uint16_t*)((sp) + 0x62) = s1;                             // 0x006c3ee8: sh $s1, 0x62($sp)
    v1 = v0 << 4;                                               // 0x006c3eec: sll $v1, $v0, 4
    a3 = sp + 0x6c;                                             // 0x006c3ef0: addiu $a3, $sp, 0x6c
    v0 = 0x30;                                                  // 0x006c3ef4: addiu $v0, $zero, 0x30
    *(uint16_t*)((sp) + 0x64) = v1;                             // 0x006c3ef8: sh $v1, 0x64($sp)
    *(uint16_t*)((sp) + 0x66) = v0;                             // 0x006c3efc: sh $v0, 0x66($sp)
    a2 = sp + 0x6e;                                             // 0x006c3f00: addiu $a2, $sp, 0x6e
    v0 = 5;                                                     // 0x006c3f04: addiu $v0, $zero, 5
    a0 = sp + 0x60;                                             // 0x006c3f08: addiu $a0, $sp, 0x60
    lo = (unsigned)s4 / (unsigned)v0; hi = (unsigned)s4 % (unsigned)v0;  // 0x006c3f0c: divu $zero, $s4, $v0
    /* nop */                                                   // 0x006c3f10: nop 
    /* nop */                                                   // 0x006c3f14: nop 
    a1 = hi;                                                    // 0x006c3f18: mfhi $a1
    lo = (unsigned)s4 / (unsigned)v0; hi = (unsigned)s4 % (unsigned)v0;  // 0x006c3f1c: divu $zero, $s4, $v0
    v0 = a1 << 1;                                               // 0x006c3f20: sll $v0, $a1, 1
    v0 = v0 + a1;                                               // 0x006c3f24: addu $v0, $v0, $a1
    v0 = v0 << 4;                                               // 0x006c3f28: sll $v0, $v0, 4
    v1 = lo;                                                    // 0x006c3f2c: mflo $v1
    *(uint16_t*)(a3) = v0;                                      // 0x006c3f30: sh $v0, 0($a3)
    v0 = v1 << 1;                                               // 0x006c3f34: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x006c3f38: addu $v0, $v0, $v1
    v0 = v0 << 4;                                               // 0x006c3f3c: sll $v0, $v0, 4
    *(uint16_t*)(a2) = v0;                                      // 0x006c3f40: sh $v0, 0($a2)
    v0 = *(int16_t*)(a3);                                       // 0x006c3f44: lh $v0, 0($a3)
    v0 = v0 + 0x30;                                             // 0x006c3f48: addiu $v0, $v0, 0x30
    *(uint16_t*)((sp) + 0x70) = v0;                             // 0x006c3f4c: sh $v0, 0x70($sp)
    v0 = *(int16_t*)(a2);                                       // 0x006c3f50: lh $v0, 0($a2)
    v0 = v0 + 0x30;                                             // 0x006c3f54: addiu $v0, $v0, 0x30
    func_001ab230();  // 1ab230                                 // 0x006c3f58: jal 0x1ab230
    *(uint16_t*)((sp) + 0x72) = v0;                             // 0x006c3f5c: sh $v0, 0x72($sp)
label_0x6c3f60:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c3f60: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006c3f64: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c3f68: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c3f6c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c3f70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c3f74: lq $s0, 0($sp)
    return;                                                     // 0x006c3f78: jr $ra
    sp = sp + 0x80;                                             // 0x006c3f7c: addiu $sp, $sp, 0x80
}