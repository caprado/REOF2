void func_006574b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006574b0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006574b4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006574b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006574bc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006574c0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6574f8;                          // 0x006574c4: beq $a1, $v1, 0x6574f8
    s0 = a0;                                                    // 0x006574c8: move $s0, $a0
    if (a1 == 0) goto label_0x6574dc;                           // 0x006574cc: beqz $a1, 0x6574dc
    /* nop */                                                   // 0x006574d0: nop 
    goto label_0x657544;                                        // 0x006574d4: b 0x657544
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006574d8: ld $ra, 0x10($sp)
label_0x6574dc:
    v0 = a1 + 1;                                                // 0x006574dc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006574e0: mtc1 $zero, $f12
    a1 = 0xd;                                                   // 0x006574e4: addiu $a1, $zero, 0xd
    func_00659ea0();  // 659ea0                                 // 0x006574e8: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006574ec: sb $v0, 0xa($s0)
    goto label_0x657540;                                        // 0x006574f0: b 0x657540
    /* nop */                                                   // 0x006574f4: nop 
label_0x6574f8:
    v0 = 0x3f80 << 16;                                          // 0x006574f8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006574fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00657500: jal 0x55eb00
    /* nop */                                                   // 0x00657504: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00657508: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0065750c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x657540;                           // 0x00657510: blez $v1, 0x657540
    /* nop */                                                   // 0x00657514: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00657518: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x657534;                           // 0x0065751c: blez $v0, 0x657534
    a0 = s0;                                                    // 0x00657520: move $a0, $s0
    func_00658c20();  // 658c20                                 // 0x00657524: jal 0x658c20
    a0 = s0;                                                    // 0x00657528: move $a0, $s0
    goto label_0x657540;                                        // 0x0065752c: b 0x657540
    /* nop */                                                   // 0x00657530: nop 
label_0x657534:
    a1 = 3;                                                     // 0x00657534: addiu $a1, $zero, 3
    func_006590a0();  // 6590a0                                 // 0x00657538: jal 0x6590a0
    a2 = 4;                                                     // 0x0065753c: addiu $a2, $zero, 4
label_0x657540:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00657540: ld $ra, 0x10($sp)
label_0x657544:
    s0 = *(vec128_t*)(sp);                                      // 0x00657544: lq $s0, 0($sp)
    return;                                                     // 0x00657548: jr $ra
    sp = sp + 0x20;                                             // 0x0065754c: addiu $sp, $sp, 0x20
}