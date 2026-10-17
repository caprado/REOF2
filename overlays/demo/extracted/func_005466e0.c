void func_005466e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005466e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005466e4: sd $ra, 0($sp)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005466e8: lw $v1, -0x607c($gp)
    v1 = *(int32_t*)((v1) + 0x2240);                            // 0x005466ec: lw $v1, 0x2240($v1)
    if (v1 == 0) goto label_0x546790;                           // 0x005466f0: beqz $v1, 0x546790
    /* nop */                                                   // 0x005466f4: nop 
    func_001ae8d0();  // 1ae8d0                                 // 0x005466f8: jal 0x1ae8d0
    /* nop */                                                   // 0x005466fc: nop 
    a0 = 0x63;                                                  // 0x00546700: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00546704: jal 0x1aefd0
    a1 = 0;                                                     // 0x00546708: move $a1, $zero
    a0 = 0x5f;                                                  // 0x0054670c: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x00546710: jal 0x1aefd0
    a1 = 5;                                                     // 0x00546714: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x00546718: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x0054671c: jal 0x1aefd0
    a1 = 0;                                                     // 0x00546720: move $a1, $zero
    a0 = 0x6c;                                                  // 0x00546724: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00546728: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054672c: move $a1, $zero
    a0 = 0xd;                                                   // 0x00546730: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x00546734: jal 0x1aefd0
    a1 = 0;                                                     // 0x00546738: move $a1, $zero
    a0 = 4;                                                     // 0x0054673c: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x00546740: jal 0x1aea70
    a1 = 5;                                                     // 0x00546744: addiu $a1, $zero, 5
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546748: lw $v1, -0x607c($gp)
    a1 = 0x29 << 16;                                            // 0x0054674c: lui $a1, 0x29
    a1 = 0x0028fcb0;  // a1 + -0x350                            // 0x00546750: addiu $a1, $a1, -0x350
    v0 = *(int32_t*)((v1) + 0x223c);                            // 0x00546754: lw $v0, 0x223c($v1)
    v0 = v0 << 2;                                               // 0x00546758: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x0054675c: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x222c);                            // 0x00546760: lw $v0, 0x222c($v0)
    a0 = (int64_t)v0 << 0x24;                                   // 0x00546764: dsll32 $a0, $v0, 4
    func_0018cd80();  // 18cd80                                 // 0x00546768: jal 0x18cd80
    a0 = (uint64_t)a0 >> 0x24;                                  // 0x0054676c: dsrl32 $a0, $a0, 4
    a0 = 0x6c;                                                  // 0x00546770: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00546774: jal 0x1aefd0
    a1 = 1;                                                     // 0x00546778: addiu $a1, $zero, 1
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054677c: lw $v1, -0x607c($gp)
    v0 = *(int32_t*)((v1) + 0x223c);                            // 0x00546780: lw $v0, 0x223c($v1)
    v0 = v0 ^ 1;                                                // 0x00546784: xori $v0, $v0, 1
    func_0018d4c0();  // 18d4c0                                 // 0x00546788: jal 0x18d4c0
    *(uint32_t*)((v1) + 0x223c) = v0;                           // 0x0054678c: sw $v0, 0x223c($v1)
label_0x546790:
    ra = *(int64_t*)(sp);                                       // 0x00546790: ld $ra, 0($sp)
    return;                                                     // 0x00546794: jr $ra
    sp = sp + 0x10;                                             // 0x00546798: addiu $sp, $sp, 0x10
}