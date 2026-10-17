void func_006112b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006112b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006112b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006112b8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006112bc: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x006112c0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006112c4: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x006112c8: andi $v0, $v0, 0xffff
    v1 = s0 & 0xff;                                             // 0x006112cc: andi $v1, $s0, 0xff
    a1 = v0 & 7;                                                // 0x006112d0: andi $a1, $v0, 7
    a0 = v1 << 3;                                               // 0x006112d4: sll $a0, $v1, 3
    v0 = 0x73 << 16;                                            // 0x006112d8: lui $v0, 0x73
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006112dc: lbu $v1, -0x5f20($gp)
    v0 = 0x00737670;  // v0 + 0x7670                            // 0x006112e0: addiu $v0, $v0, 0x7670
    v0 = v0 + a0;                                               // 0x006112e4: addu $v0, $v0, $a0
    v0 = a1 + v0;                                               // 0x006112e8: addu $v0, $a1, $v0
    v0 = *(int8_t*)(v0);                                        // 0x006112ec: lb $v0, 0($v0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x006112f0: div $zero, $v0, $v1
    /* nop */                                                   // 0x006112f4: nop 
    /* nop */                                                   // 0x006112f8: nop 
    v0 = lo;                                                    // 0x006112fc: mflo $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00611300: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00611304: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x611314;                           // 0x00611308: bnez $v0, 0x611314
    /* nop */                                                   // 0x0061130c: nop 
    v0 = 1;                                                     // 0x00611310: addiu $v0, $zero, 1
label_0x611314:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00611314: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00611318: lq $s0, 0($sp)
    return;                                                     // 0x0061131c: jr $ra
    sp = sp + 0x20;                                             // 0x00611320: addiu $sp, $sp, 0x20
}