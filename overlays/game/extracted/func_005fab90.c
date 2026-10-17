void func_005fab90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fab90: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005fab94: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fab98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fab9c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005faba0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5fabdc;                          // 0x005faba4: beq $a1, $v1, 0x5fabdc
    s0 = a0;                                                    // 0x005faba8: move $s0, $a0
    if (a1 == 0) goto label_0x5fabbc;                           // 0x005fabac: beqz $a1, 0x5fabbc
    /* nop */                                                   // 0x005fabb0: nop 
    goto label_0x5fac08;                                        // 0x005fabb4: b 0x5fac08
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fabb8: ld $ra, 0x10($sp)
label_0x5fabbc:
    v0 = a1 + 1;                                                // 0x005fabbc: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fabc0: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fabc4: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005fabc8: lbu $v0, 0xb($s0)
    func_005fea40();  // 5fea40                                 // 0x005fabcc: jal 0x5fea40
    a1 = v0 + 0x1f;                                             // 0x005fabd0: addiu $a1, $v0, 0x1f
    goto label_0x5fac04;                                        // 0x005fabd4: b 0x5fac04
    /* nop */                                                   // 0x005fabd8: nop 
label_0x5fabdc:
    v0 = 0x3f80 << 16;                                          // 0x005fabdc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fabe0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fabe4: jal 0x55eb00
    /* nop */                                                   // 0x005fabe8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fabec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fabf0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fac04;                           // 0x005fabf4: blez $v1, 0x5fac04
    a0 = s0;                                                    // 0x005fabf8: move $a0, $s0
    func_005fc8d0();  // 5fc8d0                                 // 0x005fabfc: jal 0x5fc8d0
    /* nop */                                                   // 0x005fac00: nop 
label_0x5fac04:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fac04: ld $ra, 0x10($sp)
label_0x5fac08:
    s0 = *(vec128_t*)(sp);                                      // 0x005fac08: lq $s0, 0($sp)
    return;                                                     // 0x005fac0c: jr $ra
    sp = sp + 0x20;                                             // 0x005fac10: addiu $sp, $sp, 0x20
}