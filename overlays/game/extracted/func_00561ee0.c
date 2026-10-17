void func_00561ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00561ee0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00561ee4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00561ee8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00561eec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00561ef0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x561f28;                          // 0x00561ef4: beq $a1, $v1, 0x561f28
    s0 = a0;                                                    // 0x00561ef8: move $s0, $a0
    if (a1 == 0) goto label_0x561f0c;                           // 0x00561efc: beqz $a1, 0x561f0c
    /* nop */                                                   // 0x00561f00: nop 
    goto label_0x561f7c;                                        // 0x00561f04: b 0x561f7c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00561f08: ld $ra, 0x10($sp)
label_0x561f0c:
    v0 = a1 + 1;                                                // 0x00561f0c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00561f10: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00561f14: lbu $v0, 0xb($s0)
    func_005628d0();  // 5628d0                                 // 0x00561f18: jal 0x5628d0
    a1 = v0 + 0x12c;                                            // 0x00561f1c: addiu $a1, $v0, 0x12c
    goto label_0x561f78;                                        // 0x00561f20: b 0x561f78
    /* nop */                                                   // 0x00561f24: nop 
label_0x561f28:
    v0 = 0x3f80 << 16;                                          // 0x00561f28: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00561f2c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00561f30: jal 0x55eb00
    /* nop */                                                   // 0x00561f34: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00561f38: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00561f3c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x561f78;                           // 0x00561f40: blez $v1, 0x561f78
    /* nop */                                                   // 0x00561f44: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00561f48: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x561f6c;                           // 0x00561f4c: blez $v0, 0x561f6c
    a0 = s0;                                                    // 0x00561f50: move $a0, $s0
    a0 = s0;                                                    // 0x00561f54: move $a0, $s0
    a1 = 1;                                                     // 0x00561f58: addiu $a1, $zero, 1
    func_005625b0();  // 5625b0                                 // 0x00561f5c: jal 0x5625b0
    a2 = 0;                                                     // 0x00561f60: move $a2, $zero
    goto label_0x561f78;                                        // 0x00561f64: b 0x561f78
    /* nop */                                                   // 0x00561f68: nop 
label_0x561f6c:
    a1 = 4;                                                     // 0x00561f6c: addiu $a1, $zero, 4
    func_005625b0();  // 5625b0                                 // 0x00561f70: jal 0x5625b0
    a2 = 2;                                                     // 0x00561f74: addiu $a2, $zero, 2
label_0x561f78:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00561f78: ld $ra, 0x10($sp)
label_0x561f7c:
    s0 = *(vec128_t*)(sp);                                      // 0x00561f7c: lq $s0, 0($sp)
    return;                                                     // 0x00561f80: jr $ra
    sp = sp + 0x20;                                             // 0x00561f84: addiu $sp, $sp, 0x20
}