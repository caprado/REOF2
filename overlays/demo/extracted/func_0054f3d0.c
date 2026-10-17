/** @category game/ui @status complete @author caprado */
void func_0054f3d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054f3d0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0054f3d4: sd $ra, 0($sp)
    func_001d3cb0();  // 1d3cb0                                 // 0x0054f3d8: jal 0x1d3cb0
    a0 = 0xb;                                                   // 0x0054f3dc: addiu $a0, $zero, 0xb
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x0054f3e0: sw $v0, 0x1c($sp)
    v1 = *(int32_t*)((sp) + 0x1c);                              // 0x0054f3e4: lw $v1, 0x1c($sp)
    if (v1 == 0) goto label_0x54f470;                           // 0x0054f3e8: beqz $v1, 0x54f470
    /* nop */                                                   // 0x0054f3ec: nop 
    func_001ae8d0();  // 1ae8d0                                 // 0x0054f3f0: jal 0x1ae8d0
    /* nop */                                                   // 0x0054f3f4: nop 
    a0 = 0xd;                                                   // 0x0054f3f8: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x0054f3fc: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054f400: move $a1, $zero
    a0 = 0x5f;                                                  // 0x0054f404: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x0054f408: jal 0x1aefd0
    a1 = 5;                                                     // 0x0054f40c: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x0054f410: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x0054f414: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054f418: move $a1, $zero
    a0 = 0x63;                                                  // 0x0054f41c: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0054f420: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054f424: move $a1, $zero
    a0 = 0x6c;                                                  // 0x0054f428: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0054f42c: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054f430: move $a1, $zero
    a0 = 1;                                                     // 0x0054f434: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x0054f438: jal 0x19d440
    a1 = sp + 0x1c;                                             // 0x0054f43c: addiu $a1, $sp, 0x1c
    a1 = *(int32_t*)((sp) + 0x1c);                              // 0x0054f440: lw $a1, 0x1c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x0054f444: jal 0x1aefd0
    a0 = 4;                                                     // 0x0054f448: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x0054f44c: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x0054f450: jal 0x1aea70
    a1 = 5;                                                     // 0x0054f454: addiu $a1, $zero, 5
    a0 = 0x57 << 16;                                            // 0x0054f458: lui $a0, 0x57
    func_001ab230();  // 1ab230                                 // 0x0054f45c: jal 0x1ab230
    a0 = 0x00568ab0;  // a0 + -0x7550                           // 0x0054f460: addiu $a0, $a0, -0x7550
    a0 = 0x57 << 16;                                            // 0x0054f464: lui $a0, 0x57
    func_001ab230();  // 1ab230                                 // 0x0054f468: jal 0x1ab230
    a0 = 0x00568ac4;  // a0 + -0x753c                           // 0x0054f46c: addiu $a0, $a0, -0x753c
label_0x54f470:
    ra = *(int64_t*)(sp);                                       // 0x0054f470: ld $ra, 0($sp)
    return;                                                     // 0x0054f474: jr $ra
    sp = sp + 0x20;                                             // 0x0054f478: addiu $sp, $sp, 0x20
}