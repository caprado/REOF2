void func_005faca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005faca0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005faca4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005faca8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005facac: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005facb0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5face8;                          // 0x005facb4: beq $a1, $v1, 0x5face8
    s0 = a0;                                                    // 0x005facb8: move $s0, $a0
    if (a1 == 0) goto label_0x5faccc;                           // 0x005facbc: beqz $a1, 0x5faccc
    /* nop */                                                   // 0x005facc0: nop 
    goto label_0x5fad18;                                        // 0x005facc4: b 0x5fad18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005facc8: ld $ra, 0x10($sp)
label_0x5faccc:
    v0 = a1 + 1;                                                // 0x005faccc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005facd0: mtc1 $zero, $f12
    a1 = 0x23;                                                  // 0x005facd4: addiu $a1, $zero, 0x23
    func_005fea40();  // 5fea40                                 // 0x005facd8: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005facdc: sb $v0, 0xa($s0)
    goto label_0x5fad14;                                        // 0x005face0: b 0x5fad14
    /* nop */                                                   // 0x005face4: nop 
label_0x5face8:
    v0 = 0x3f80 << 16;                                          // 0x005face8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005facec: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005facf0: jal 0x55eb00
    /* nop */                                                   // 0x005facf4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005facf8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005facfc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fad14;                           // 0x005fad00: blez $v1, 0x5fad14
    a0 = s0;                                                    // 0x005fad04: move $a0, $s0
    a1 = 4;                                                     // 0x005fad08: addiu $a1, $zero, 4
    func_005fc950();  // 5fc950                                 // 0x005fad0c: jal 0x5fc950
    a2 = 0;                                                     // 0x005fad10: move $a2, $zero
label_0x5fad14:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fad14: ld $ra, 0x10($sp)
label_0x5fad18:
    s0 = *(vec128_t*)(sp);                                      // 0x005fad18: lq $s0, 0($sp)
    return;                                                     // 0x005fad1c: jr $ra
    sp = sp + 0x20;                                             // 0x005fad20: addiu $sp, $sp, 0x20
}