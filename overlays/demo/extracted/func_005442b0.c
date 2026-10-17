void func_005442b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005442b0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x005442b4: sd $ra, 0($sp)
    func_001d3cb0();  // 1d3cb0                                 // 0x005442b8: jal 0x1d3cb0
    a0 = 9;                                                     // 0x005442bc: addiu $a0, $zero, 9
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x005442c0: sw $v0, 0x1c($sp)
    v1 = *(int32_t*)((sp) + 0x1c);                              // 0x005442c4: lw $v1, 0x1c($sp)
    if (v1 == 0) goto label_0x544358;                           // 0x005442c8: beqz $v1, 0x544358
    /* nop */                                                   // 0x005442cc: nop 
    func_001ae8d0();  // 1ae8d0                                 // 0x005442d0: jal 0x1ae8d0
    /* nop */                                                   // 0x005442d4: nop 
    a0 = 0xd;                                                   // 0x005442d8: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x005442dc: jal 0x1aefd0
    a1 = 0;                                                     // 0x005442e0: move $a1, $zero
    a0 = 0x5f;                                                  // 0x005442e4: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x005442e8: jal 0x1aefd0
    a1 = 5;                                                     // 0x005442ec: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x005442f0: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x005442f4: jal 0x1aefd0
    a1 = 0;                                                     // 0x005442f8: move $a1, $zero
    a0 = 0x63;                                                  // 0x005442fc: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00544300: jal 0x1aefd0
    a1 = 0;                                                     // 0x00544304: move $a1, $zero
    a0 = 0x6c;                                                  // 0x00544308: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0054430c: jal 0x1aefd0
    a1 = 0;                                                     // 0x00544310: move $a1, $zero
    a0 = 1;                                                     // 0x00544314: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x00544318: jal 0x19d440
    a1 = sp + 0x1c;                                             // 0x0054431c: addiu $a1, $sp, 0x1c
    a1 = *(int32_t*)((sp) + 0x1c);                              // 0x00544320: lw $a1, 0x1c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x00544324: jal 0x1aefd0
    a0 = 4;                                                     // 0x00544328: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x0054432c: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x00544330: jal 0x1aea70
    a1 = 5;                                                     // 0x00544334: addiu $a1, $zero, 5
    FPU_F12 = *(float*)((gp) + -0x6058);  // Load float         // 0x00544338: lwc1 $f12, -0x6058($gp)
    a0 = 0x57 << 16;                                            // 0x0054433c: lui $a0, 0x57
    func_0054e6b0();  // 54e6b0                                 // 0x00544340: jal 0x54e6b0
    a0 = 0x00568710;  // a0 + -0x78f0                           // 0x00544344: addiu $a0, $a0, -0x78f0
    FPU_F12 = *(float*)((gp) + -0x6054);  // Load float         // 0x00544348: lwc1 $f12, -0x6054($gp)
    a0 = 0x57 << 16;                                            // 0x0054434c: lui $a0, 0x57
    func_0054e6b0();  // 54e6b0                                 // 0x00544350: jal 0x54e6b0
    a0 = 0x00568710;  // a0 + -0x78f0                           // 0x00544354: addiu $a0, $a0, -0x78f0
label_0x544358:
    ra = *(int64_t*)(sp);                                       // 0x00544358: ld $ra, 0($sp)
    return;                                                     // 0x0054435c: jr $ra
    sp = sp + 0x20;                                             // 0x00544360: addiu $sp, $sp, 0x20
}