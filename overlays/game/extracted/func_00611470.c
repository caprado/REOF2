void func_00611470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00611470: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00611474: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00611478: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0061147c: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x00611480: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00611484: addiu $a0, $zero, 1
    v1 = s0 & 0xff;                                             // 0x00611488: andi $v1, $s0, 0xff
    v0 = v0 & 0xffff;                                           // 0x0061148c: andi $v0, $v0, 0xffff
    a0 = v1 << 4;                                               // 0x00611490: sll $a0, $v1, 4
    v0 = v0 & 7;                                                // 0x00611494: andi $v0, $v0, 7
    v1 = 0x73 << 16;                                            // 0x00611498: lui $v1, 0x73
    v0 = v0 << 1;                                               // 0x0061149c: sll $v0, $v0, 1
    v1 = 0x007377b0;  // v1 + 0x77b0                            // 0x006114a0: addiu $v1, $v1, 0x77b0
    a0 = v1 + a0;                                               // 0x006114a4: addu $a0, $v1, $a0
    v0 = v0 + a0;                                               // 0x006114a8: addu $v0, $v0, $a0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006114ac: lbu $v1, -0x5f20($gp)
    v0 = *(int16_t*)(v0);                                       // 0x006114b0: lh $v0, 0($v0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x006114b4: div $zero, $v0, $v1
    /* nop */                                                   // 0x006114b8: nop 
    /* nop */                                                   // 0x006114bc: nop 
    v0 = lo;                                                    // 0x006114c0: mflo $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006114c4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006114c8: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x6114d8;                           // 0x006114cc: bnez $v0, 0x6114d8
    /* nop */                                                   // 0x006114d0: nop 
    v0 = 1;                                                     // 0x006114d4: addiu $v0, $zero, 1
label_0x6114d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006114d8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006114dc: lq $s0, 0($sp)
    return;                                                     // 0x006114e0: jr $ra
    sp = sp + 0x20;                                             // 0x006114e4: addiu $sp, $sp, 0x20
}