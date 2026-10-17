void func_006774d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006774d0: addiu $sp, $sp, -0x20
    a2 = 0x80;                                                  // 0x006774d4: addiu $a2, $zero, 0x80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006774d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006774dc: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0x9a);                              // 0x006774e0: lh $v1, 0x9a($a0)
    s0 = a0;                                                    // 0x006774e4: move $s0, $a0
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006774e8: lh $v0, 0x92($a0)
    v0 = v1 - v0;                                               // 0x006774ec: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x006774f0: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x006774f4: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006774f8: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x677528;                           // 0x006774fc: beqz $v0, 0x677528
    /* nop */                                                   // 0x00677500: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00677504: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00677508: move $a0, $s0
    a1 = 0x32;                                                  // 0x0067750c: addiu $a1, $zero, 0x32
    a2 = 0;                                                     // 0x00677510: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00677514: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00677518: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067751c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00677520: jal 0x55efb0
    a0 = s0;                                                    // 0x00677524: move $a0, $s0
label_0x677528:
    v0 = 0x3f80 << 16;                                          // 0x00677528: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067752c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00677530: jal 0x55eb00
    a0 = s0;                                                    // 0x00677534: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00677538: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067753c: lq $s0, 0($sp)
    return;                                                     // 0x00677540: jr $ra
    sp = sp + 0x20;                                             // 0x00677544: addiu $sp, $sp, 0x20
}