void func_0059fd60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0059fd60: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0059fd64: sd $ra, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fd68: lw $v1, -0x5ddc($gp)
    a0 = v1 + 0x3b;                                             // 0x0059fd6c: addiu $a0, $v1, 0x3b
    v1 = *(int8_t*)((v1) + 0x3b);                               // 0x0059fd70: lb $v1, 0x3b($v1)
    if (v1 != 0) goto label_0x59fe10;                           // 0x0059fd74: bnez $v1, 0x59fe10
    /* nop */                                                   // 0x0059fd78: nop 
    v0 = 1;                                                     // 0x0059fd7c: addiu $v0, $zero, 1
    *(uint8_t*)(a0) = v0;                                       // 0x0059fd80: sb $v0, 0($a0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fd84: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x660);                             // 0x0059fd88: lbu $v0, 0x660($v1)
    *(uint8_t*)((v1) + 0x661) = v0;                             // 0x0059fd8c: sb $v0, 0x661($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fd90: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x663);                             // 0x0059fd94: lbu $v0, 0x663($v1)
    *(uint8_t*)((v1) + 0x664) = v0;                             // 0x0059fd98: sb $v0, 0x664($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fd9c: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x663) = 0;                              // 0x0059fda0: sb $zero, 0x663($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fda4: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x660) = 0;                              // 0x0059fda8: sb $zero, 0x660($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fdac: lw $v0, -0x5ddc($gp)
    func_001dc090();  // 1dc090                                 // 0x0059fdb0: jal 0x1dc090
    *(uint8_t*)((v0) + 0x662) = 0;                              // 0x0059fdb4: sb $zero, 0x662($v0)
    if (v0 == 0) goto label_0x59fe10;                           // 0x0059fdb8: beqz $v0, 0x59fe10
    /* nop */                                                   // 0x0059fdbc: nop 
    a0 = *(uint8_t*)(v0);                                       // 0x0059fdc0: lbu $a0, 0($v0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fdc4: lw $v1, -0x5ddc($gp)
    *(uint8_t*)((v1) + 0x663) = a0;                             // 0x0059fdc8: sb $a0, 0x663($v1)
    a0 = *(uint8_t*)((v0) + 2);                                 // 0x0059fdcc: lbu $a0, 2($v0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fdd0: lw $v1, -0x5ddc($gp)
    *(uint8_t*)((v1) + 0x660) = a0;                             // 0x0059fdd4: sb $a0, 0x660($v1)
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fdd8: lw $a1, -0x5ddc($gp)
    a0 = *(uint8_t*)((a1) + 0x660);                             // 0x0059fddc: lbu $a0, 0x660($a1)
    if (a0 == 0) goto label_0x59fdf8;                           // 0x0059fde0: beqz $a0, 0x59fdf8
    /* nop */                                                   // 0x0059fde4: nop 
    v1 = *(uint8_t*)((a1) + 0x661);                             // 0x0059fde8: lbu $v1, 0x661($a1)
    if (a0 == v1) goto label_0x59fdf8;                          // 0x0059fdec: beq $a0, $v1, 0x59fdf8
    /* nop */                                                   // 0x0059fdf0: nop 
    *(uint8_t*)((a1) + 0x662) = a0;                             // 0x0059fdf4: sb $a0, 0x662($a1)
label_0x59fdf8:
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fdf8: lw $a1, -0x5ddc($gp)
    v1 = *(uint8_t*)((a1) + 0x664);                             // 0x0059fdfc: lbu $v1, 0x664($a1)
    a0 = *(uint8_t*)((a1) + 0x663);                             // 0x0059fe00: lbu $a0, 0x663($a1)
    v1 = ~(v1 | 0);                                             // 0x0059fe04: nor $v1, $v1, $zero
    v1 = a0 & v1;                                               // 0x0059fe08: and $v1, $a0, $v1
    *(uint8_t*)((a1) + 0x665) = v1;                             // 0x0059fe0c: sb $v1, 0x665($a1)
label_0x59fe10:
    ra = *(int64_t*)(sp);                                       // 0x0059fe10: ld $ra, 0($sp)
    return;                                                     // 0x0059fe14: jr $ra
    sp = sp + 0x10;                                             // 0x0059fe18: addiu $sp, $sp, 0x10
}