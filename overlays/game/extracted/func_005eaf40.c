void func_005eaf40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005eaf40: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005eaf44: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005eaf48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005eaf4c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005eaf50: sb $zero, 0xbbd($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005eaf54: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5eaf9c;                          // 0x005eaf58: beq $a1, $v1, 0x5eaf9c
    s0 = a0;                                                    // 0x005eaf5c: move $s0, $a0
    if (a1 == 0) goto label_0x5eaf70;                           // 0x005eaf60: beqz $a1, 0x5eaf70
    /* nop */                                                   // 0x005eaf64: nop 
    goto label_0x5eafc8;                                        // 0x005eaf68: b 0x5eafc8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eaf6c: ld $ra, 0x10($sp)
label_0x5eaf70:
    v0 = a1 + 1;                                                // 0x005eaf70: addiu $v0, $a1, 1
    a1 = 0;                                                     // 0x005eaf74: move $a1, $zero
    func_006154c0();  // 6154c0                                 // 0x005eaf78: jal 0x6154c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eaf7c: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005eaf80: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005eaf84: jal 0x5f0c30
    a1 = 2;                                                     // 0x005eaf88: addiu $a1, $zero, 2
    func_0055efb0();  // 55efb0                                 // 0x005eaf8c: jal 0x55efb0
    a0 = s0;                                                    // 0x005eaf90: move $a0, $s0
    goto label_0x5eafc4;                                        // 0x005eaf94: b 0x5eafc4
    /* nop */                                                   // 0x005eaf98: nop 
label_0x5eaf9c:
    v0 = 0x3f80 << 16;                                          // 0x005eaf9c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eafa0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eafa4: jal 0x55eb00
    /* nop */                                                   // 0x005eafa8: nop 
    a0 = s0;                                                    // 0x005eafac: move $a0, $s0
    func_006154c0();  // 6154c0                                 // 0x005eafb0: jal 0x6154c0
    a1 = 1;                                                     // 0x005eafb4: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x005eafb8: move $a0, $s0
    func_005b0370();  // 5b0370                                 // 0x005eafbc: jal 0x5b0370
    a1 = s0 + 0xc56;                                            // 0x005eafc0: addiu $a1, $s0, 0xc56
label_0x5eafc4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eafc4: ld $ra, 0x10($sp)
label_0x5eafc8:
    s0 = *(vec128_t*)(sp);                                      // 0x005eafc8: lq $s0, 0($sp)
    return;                                                     // 0x005eafcc: jr $ra
    sp = sp + 0x20;                                             // 0x005eafd0: addiu $sp, $sp, 0x20
}