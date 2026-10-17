void func_006c4eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c4eb0: addiu $sp, $sp, -0x50
    v1 = 0x65;                                                  // 0x006c4eb4: addiu $v1, $zero, 0x65
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c4eb8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c4ebc: sq $s2, 0x20($sp)
    s2 = a1;                                                    // 0x006c4ec0: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c4ec4: sq $s1, 0x10($sp)
    a1 = a0 << 2;                                               // 0x006c4ec8: sll $a1, $a0, 2
    *(vec128_t*)(sp) = s0;                                      // 0x006c4ecc: sq $s0, 0($sp)
    a0 = 0x74 << 16;                                            // 0x006c4ed0: lui $a0, 0x74
    *(uint16_t*)((sp) + 0x40) = v1;                             // 0x006c4ed4: sh $v1, 0x40($sp)
    a0 = 0x0073fbd0;  // a0 + -0x430                            // 0x006c4ed8: addiu $a0, $a0, -0x430
    v1 = 0x74 << 16;                                            // 0x006c4edc: lui $v1, 0x74
    *(uint8_t*)((sp) + 0x42) = 0;                               // 0x006c4ee0: sb $zero, 0x42($sp)
    a0 = a0 + a1;                                               // 0x006c4ee4: addu $a0, $a0, $a1
    *(uint8_t*)((sp) + 0x43) = 0;                               // 0x006c4ee8: sb $zero, 0x43($sp)
    v1 = 0x0073fbd2;  // v1 + -0x42e                            // 0x006c4eec: addiu $v1, $v1, -0x42e
    a2 = *(int16_t*)(a0);                                       // 0x006c4ef0: lh $a2, 0($a0)
    s0 = sp + 0x44;                                             // 0x006c4ef4: addiu $s0, $sp, 0x44
    a1 = v1 + a1;                                               // 0x006c4ef8: addu $a1, $v1, $a1
    s1 = 0;                                                     // 0x006c4efc: move $s1, $zero
    v1 = 0x10;                                                  // 0x006c4f00: addiu $v1, $zero, 0x10
    *(uint16_t*)(s0) = a2;                                      // 0x006c4f04: sh $a2, 0($s0)
    a0 = 0xa;                                                   // 0x006c4f08: addiu $a0, $zero, 0xa
    a1 = *(int16_t*)(a1);                                       // 0x006c4f0c: lh $a1, 0($a1)
    *(uint16_t*)((sp) + 0x46) = a1;                             // 0x006c4f10: sh $a1, 0x46($sp)
    *(uint16_t*)((sp) + 0x48) = a0;                             // 0x006c4f14: sh $a0, 0x48($sp)
    goto label_0x6c4f64;                                        // 0x006c4f18: b 0x6c4f64
    *(uint16_t*)((sp) + 0x4a) = v1;                             // 0x006c4f1c: sh $v1, 0x4a($sp)
label_0x6c4f20:
    if (s1 != 0) goto label_0x6c4f30;                           // 0x006c4f20: bnez $s1, 0x6c4f30
    v1 = 0x30;                                                  // 0x006c4f24: addiu $v1, $zero, 0x30
    if (a0 == v1) goto label_0x6c4f54;                          // 0x006c4f28: beq $a0, $v1, 0x6c4f54
    /* nop */                                                   // 0x006c4f2c: nop 
label_0x6c4f30:
    v0 = (int64_t)a0 << 0x38;                                   // 0x006c4f30: dsll32 $v0, $a0, 0x18
    s1 = 1;                                                     // 0x006c4f34: addiu $s1, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006c4f38: dsra32 $v0, $v0, 0x18
    a0 = sp + 0x40;                                             // 0x006c4f3c: addiu $a0, $sp, 0x40
    v0 = v0 + 0x35;                                             // 0x006c4f40: addiu $v0, $v0, 0x35
    a1 = s1;                                                    // 0x006c4f44: move $a1, $s1
    *(uint16_t*)((sp) + 0x40) = v0;                             // 0x006c4f48: sh $v0, 0x40($sp)
    func_006c91a0();  // 6c91a0                                 // 0x006c4f4c: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c4f50: addiu $a2, $zero, -1
label_0x6c4f54:
    v1 = *(int16_t*)(s0);                                       // 0x006c4f54: lh $v1, 0($s0)
    s2 = s2 + 1;                                                // 0x006c4f58: addiu $s2, $s2, 1
    v1 = v1 + 0xa;                                              // 0x006c4f5c: addiu $v1, $v1, 0xa
    *(uint16_t*)(s0) = v1;                                      // 0x006c4f60: sh $v1, 0($s0)
label_0x6c4f64:
    a0 = *(int8_t*)(s2);                                        // 0x006c4f64: lb $a0, 0($s2)
    if (a0 != 0) goto label_0x6c4f20;                           // 0x006c4f68: bnez $a0, 0x6c4f20
    /* nop */                                                   // 0x006c4f6c: nop 
    if (s1 != 0) goto label_0x6c4f9c;                           // 0x006c4f70: bnez $s1, 0x6c4f9c
    /* nop */                                                   // 0x006c4f74: nop 
    v1 = *(int16_t*)(s0);                                       // 0x006c4f78: lh $v1, 0($s0)
    v0 = 0x65;                                                  // 0x006c4f7c: addiu $v0, $zero, 0x65
    a0 = sp + 0x40;                                             // 0x006c4f80: addiu $a0, $sp, 0x40
    a1 = 1;                                                     // 0x006c4f84: addiu $a1, $zero, 1
    a2 = -1;                                                    // 0x006c4f88: addiu $a2, $zero, -1
    v1 = v1 + -0xa;                                             // 0x006c4f8c: addiu $v1, $v1, -0xa
    *(uint16_t*)(s0) = v1;                                      // 0x006c4f90: sh $v1, 0($s0)
    func_006c91a0();  // 6c91a0                                 // 0x006c4f94: jal 0x6c91a0
    *(uint16_t*)((sp) + 0x40) = v0;                             // 0x006c4f98: sh $v0, 0x40($sp)
label_0x6c4f9c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c4f9c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c4fa0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c4fa4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c4fa8: lq $s0, 0($sp)
    return;                                                     // 0x006c4fac: jr $ra
    sp = sp + 0x50;                                             // 0x006c4fb0: addiu $sp, $sp, 0x50
}