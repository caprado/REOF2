void func_00583f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00583f60: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00583f64: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00583f68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00583f6c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00583f70: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x583fb0;                          // 0x00583f74: beq $a1, $v1, 0x583fb0
    s0 = a0;                                                    // 0x00583f78: move $s0, $a0
    if (a1 == 0) goto label_0x583f8c;                           // 0x00583f7c: beqz $a1, 0x583f8c
    /* nop */                                                   // 0x00583f80: nop 
    goto label_0x58401c;                                        // 0x00583f84: b 0x58401c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00583f88: ld $ra, 0x10($sp)
label_0x583f8c:
    v0 = a1 + 1;                                                // 0x00583f8c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00583f90: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x00583f94: move $a1, $zero
    func_005855f0();  // 5855f0                                 // 0x00583f98: jal 0x5855f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00583f9c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00583fa0: jal 0x55efb0
    a0 = s0;                                                    // 0x00583fa4: move $a0, $s0
    goto label_0x584018;                                        // 0x00583fa8: b 0x584018
    /* nop */                                                   // 0x00583fac: nop 
label_0x583fb0:
    v0 = 0x3f80 << 16;                                          // 0x00583fb0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00583fb4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00583fb8: jal 0x55eb00
    /* nop */                                                   // 0x00583fbc: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00583fc0: lh $v1, 0xe($s0)
    if (v1 <= 0) goto label_0x583fd8;                           // 0x00583fc4: blez $v1, 0x583fd8
    a0 = s0;                                                    // 0x00583fc8: move $a0, $s0
    v1 = v1 + -1;                                               // 0x00583fcc: addiu $v1, $v1, -1
    goto label_0x584018;                                        // 0x00583fd0: b 0x584018
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00583fd4: sh $v1, 0xe($s0)
label_0x583fd8:
    func_00612150();  // 612150                                 // 0x00583fd8: jal 0x612150
    a1 = 0xfa;                                                  // 0x00583fdc: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x584018;                           // 0x00583fe0: beqz $v0, 0x584018
    /* nop */                                                   // 0x00583fe4: nop 
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x00583fe8: lw $a1, 0x24($s0)
    v0 = 0x43c8 << 16;                                          // 0x00583fec: lui $v0, 0x43c8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00583ff0: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x00583ff4: move $a0, $s0
    a2 = 1 << 16;                                               // 0x00583ff8: lui $a2, 1
    func_0057b050();  // 57b050                                 // 0x00583ffc: jal 0x57b050
    a3 = 0xe;                                                   // 0x00584000: addiu $a3, $zero, 0xe
    if (v0 == 0) goto label_0x584018;                           // 0x00584004: beqz $v0, 0x584018
    a1 = 1;                                                     // 0x00584008: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x0058400c: move $a0, $s0
    func_00585290();  // 585290                                 // 0x00584010: jal 0x585290
    a2 = a1;                                                    // 0x00584014: move $a2, $a1
label_0x584018:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584018: ld $ra, 0x10($sp)
label_0x58401c:
    s0 = *(vec128_t*)(sp);                                      // 0x0058401c: lq $s0, 0($sp)
    return;                                                     // 0x00584020: jr $ra
    sp = sp + 0x20;                                             // 0x00584024: addiu $sp, $sp, 0x20
}