void func_00561f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00561f90: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00561f94: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00561f98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00561f9c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00561fa0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x561fd4;                          // 0x00561fa4: beq $a1, $v1, 0x561fd4
    s0 = a0;                                                    // 0x00561fa8: move $s0, $a0
    if (a1 == 0) goto label_0x561fbc;                           // 0x00561fac: beqz $a1, 0x561fbc
    /* nop */                                                   // 0x00561fb0: nop 
    goto label_0x562028;                                        // 0x00561fb4: b 0x562028
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00561fb8: ld $ra, 0x10($sp)
label_0x561fbc:
    v0 = a1 + 1;                                                // 0x00561fbc: addiu $v0, $a1, 1
    a1 = 0x12f;                                                 // 0x00561fc0: addiu $a1, $zero, 0x12f
    func_005628d0();  // 5628d0                                 // 0x00561fc4: jal 0x5628d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00561fc8: sb $v0, 0xa($s0)
    goto label_0x562024;                                        // 0x00561fcc: b 0x562024
    /* nop */                                                   // 0x00561fd0: nop 
label_0x561fd4:
    v0 = 0x3f80 << 16;                                          // 0x00561fd4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00561fd8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00561fdc: jal 0x55eb00
    /* nop */                                                   // 0x00561fe0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00561fe4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00561fe8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x562024;                           // 0x00561fec: blez $v1, 0x562024
    /* nop */                                                   // 0x00561ff0: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00561ff4: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x562018;                           // 0x00561ff8: blez $v0, 0x562018
    a0 = s0;                                                    // 0x00561ffc: move $a0, $s0
    a0 = s0;                                                    // 0x00562000: move $a0, $s0
    a1 = 1;                                                     // 0x00562004: addiu $a1, $zero, 1
    func_005625b0();  // 5625b0                                 // 0x00562008: jal 0x5625b0
    a2 = 0;                                                     // 0x0056200c: move $a2, $zero
    goto label_0x562024;                                        // 0x00562010: b 0x562024
    /* nop */                                                   // 0x00562014: nop 
label_0x562018:
    a1 = 4;                                                     // 0x00562018: addiu $a1, $zero, 4
    func_005625b0();  // 5625b0                                 // 0x0056201c: jal 0x5625b0
    a2 = 2;                                                     // 0x00562020: addiu $a2, $zero, 2
label_0x562024:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562024: ld $ra, 0x10($sp)
label_0x562028:
    s0 = *(vec128_t*)(sp);                                      // 0x00562028: lq $s0, 0($sp)
    return;                                                     // 0x0056202c: jr $ra
    sp = sp + 0x20;                                             // 0x00562030: addiu $sp, $sp, 0x20
}