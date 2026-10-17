void func_006d3f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d3f40: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x006d3f44: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d3f48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d3f4c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d3f50: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x6d3f90;                          // 0x006d3f54: beq $v1, $v0, 0x6d3f90
    s0 = a0;                                                    // 0x006d3f58: move $s0, $a0
    if (v1 == 0) goto label_0x6d3f6c;                           // 0x006d3f5c: beqz $v1, 0x6d3f6c
    v0 = v1 + 1;                                                // 0x006d3f60: addiu $v0, $v1, 1
    goto label_0x6d3fc0;                                        // 0x006d3f64: b 0x6d3fc0
    v0 = 0x3f80 << 16;                                          // 0x006d3f68: lui $v0, 0x3f80
label_0x6d3f6c:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d3f6c: sb $v0, 0xa($s0)
    v1 = 0xb4;                                                  // 0x006d3f70: addiu $v1, $zero, 0xb4
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d3f74: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d3f78: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d3f7c: nop 
    /* nop */                                                   // 0x006d3f80: nop 
    v0 = lo;                                                    // 0x006d3f84: mflo $v0
    goto label_0x6d3fbc;                                        // 0x006d3f88: b 0x6d3fbc
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006d3f8c: sh $v0, 0xc($s0)
label_0x6d3f90:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006d3f90: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006d3f94: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006d3f98: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006d3f9c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006d3fa0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6d3fbc;                            // 0x006d3fa4: bgtz $v0, 0x6d3fbc
    /* nop */                                                   // 0x006d3fa8: nop 
    func_006d4980();  // 6d4980                                 // 0x006d3fac: jal 0x6d4980
    /* nop */                                                   // 0x006d3fb0: nop 
    func_00613780();  // 613780                                 // 0x006d3fb4: jal 0x613780
    a0 = s0;                                                    // 0x006d3fb8: move $a0, $s0
label_0x6d3fbc:
    v0 = 0x3f80 << 16;                                          // 0x006d3fbc: lui $v0, 0x3f80
label_0x6d3fc0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d3fc0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d3fc4: jal 0x55eb00
    a0 = s0;                                                    // 0x006d3fc8: move $a0, $s0
    at = 0x31 << 16;                                            // 0x006d3fcc: lui $at, 0x31
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006d3fd0: lhu $a0, 0x37ba($at)
    v1 = (a0 < 0x15) ? 1 : 0;                                   // 0x006d3fd4: slti $v1, $a0, 0x15
    if (v1 != 0) goto label_0x6d3fe8;                           // 0x006d3fd8: bnez $v1, 0x6d3fe8
    at = (a0 < 0x18) ? 1 : 0;                                   // 0x006d3fdc: slti $at, $a0, 0x18
    if (at != 0) goto label_0x6d3ff8;                           // 0x006d3fe0: bnez $at, 0x6d3ff8
    /* nop */                                                   // 0x006d3fe4: nop 
label_0x6d3fe8:
    a0 = 0x50;                                                  // 0x006d3fe8: addiu $a0, $zero, 0x50
    a1 = 1;                                                     // 0x006d3fec: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x006d3ff0: jal 0x543620
    a2 = 0;                                                     // 0x006d3ff4: move $a2, $zero
label_0x6d3ff8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d3ff8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d3ffc: lq $s0, 0($sp)
    return;                                                     // 0x006d4000: jr $ra
    sp = sp + 0x20;                                             // 0x006d4004: addiu $sp, $sp, 0x20
}