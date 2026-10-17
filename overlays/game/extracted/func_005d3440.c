void func_005d3440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x005d3440: addiu $sp, $sp, -0x130
    a0 = 0x6c;                                                  // 0x005d3444: addiu $a0, $zero, 0x6c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d3448: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x005d344c: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d3450: sq $s1, 0x10($sp)
    func_001aefd0();  // 1aefd0                                 // 0x005d3454: jal 0x1aefd0
    *(vec128_t*)(sp) = s0;                                      // 0x005d3458: sq $s0, 0($sp)
    a0 = 0x72 << 16;                                            // 0x005d345c: lui $a0, 0x72
    v0 = 0x3000 << 16;                                          // 0x005d3460: lui $v0, 0x3000
    a0 = 0x0071b8a8;  // a0 + -0x4758                           // 0x005d3464: addiu $a0, $a0, -0x4758
    a1 = 1;                                                     // 0x005d3468: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x005d346c: move $a3, $zero
    func_005d2d80();  // 5d2d80                                 // 0x005d3470: jal 0x5d2d80
    a2 = 0x30000060;  // v0 | 0x60                              // 0x005d3474: ori $a2, $v0, 0x60
    a0 = 0x72 << 16;                                            // 0x005d3478: lui $a0, 0x72
    a1 = 1;                                                     // 0x005d347c: addiu $a1, $zero, 1
    a0 = 0x0071c280;  // a0 + -0x3d80                           // 0x005d3480: addiu $a0, $a0, -0x3d80
    a2 = -1;                                                    // 0x005d3484: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d3488: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d348c: move $a3, $zero
    func_006c8f70();  // 6c8f70                                 // 0x005d3490: jal 0x6c8f70
    /* nop */                                                   // 0x005d3494: nop 
    a0 = 0x6c;                                                  // 0x005d3498: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x005d349c: jal 0x1aefd0
    a1 = 0;                                                     // 0x005d34a0: move $a1, $zero
    a0 = 0x72 << 16;                                            // 0x005d34a4: lui $a0, 0x72
    a1 = 1;                                                     // 0x005d34a8: addiu $a1, $zero, 1
    a0 = 0x0071b8a8;  // a0 + -0x4758                           // 0x005d34ac: addiu $a0, $a0, -0x4758
    a2 = 0;                                                     // 0x005d34b0: move $a2, $zero
    func_005d2d80();  // 5d2d80                                 // 0x005d34b4: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d34b8: move $a3, $zero
    a0 = 0x72 << 16;                                            // 0x005d34bc: lui $a0, 0x72
    a1 = 0x15;                                                  // 0x005d34c0: addiu $a1, $zero, 0x15
    a0 = 0x0071c28c;  // a0 + -0x3d74                           // 0x005d34c4: addiu $a0, $a0, -0x3d74
    a2 = -1;                                                    // 0x005d34c8: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d34cc: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d34d0: move $a3, $zero
    func_001b5010();  // 1b5010                                 // 0x005d34d4: jal 0x1b5010
    a0 = -2;                                                    // 0x005d34d8: addiu $a0, $zero, -2
    v0 = 0x8080 << 16;                                          // 0x005d34dc: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x005d34e0: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005d34e4: ori $a0, $v0, 0x8080
    func_001b4fd0();  // 1b4fd0                                 // 0x005d34e8: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x005d34ec: addiu $a0, $zero, 0x14
    func_001b5040();  // 1b5040                                 // 0x005d34f0: jal 0x1b5040
    a0 = 0;                                                     // 0x005d34f4: move $a0, $zero
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d34f8: lw $v0, -0x6000($gp)
    a0 = *(int32_t*)((v0) + 0x214);                             // 0x005d34fc: lw $a0, 0x214($v0)
    func_005d35a0();  // 5d35a0                                 // 0x005d3500: jal 0x5d35a0
    s1 = 0x90;                                                  // 0x005d3504: addiu $s1, $zero, 0x90
    s0 = v0;                                                    // 0x005d3508: move $s0, $v0
    goto label_0x5d3578;                                        // 0x005d350c: b 0x5d3578
    a1 = 0;                                                     // 0x005d3510: move $a1, $zero
label_0x5d3514:
    if (a0 != v1) goto label_0x5d356c;                          // 0x005d3514: bne $a0, $v1, 0x5d356c
    v1 = a1 + sp;                                               // 0x005d3518: addu $v1, $a1, $sp
    v0 = a1 + sp;                                               // 0x005d351c: addu $v0, $a1, $sp
    a0 = sp + 0x30;                                             // 0x005d3520: addiu $a0, $sp, 0x30
    func_0010ae00();  // 10ae00                                 // 0x005d3524: jal 0x10ae00
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x005d3528: sb $zero, 0x30($v0)
    v1 = v0 << 2;                                               // 0x005d352c: sll $v1, $v0, 2
    a0 = 0x280;                                                 // 0x005d3530: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x005d3534: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x005d3538: sll $v0, $v0, 1
    v0 = a0 - v0;                                               // 0x005d353c: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x5d3550;                           // 0x005d3540: bgez $v0, 0x5d3550
    a0 = v0 >> 1;                                               // 0x005d3544: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x005d3548: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x005d354c: sra $a0, $v0, 1
label_0x5d3550:
    func_001b4ff0();  // 1b4ff0                                 // 0x005d3550: jal 0x1b4ff0
    a1 = s1;                                                    // 0x005d3554: move $a1, $s1
    func_001b5090();  // 1b5090                                 // 0x005d3558: jal 0x1b5090
    a0 = sp + 0x30;                                             // 0x005d355c: addiu $a0, $sp, 0x30
    s1 = s1 + 0x18;                                             // 0x005d3560: addiu $s1, $s1, 0x18
    goto label_0x5d3574;                                        // 0x005d3564: b 0x5d3574
    a1 = 0;                                                     // 0x005d3568: move $a1, $zero
label_0x5d356c:
    *(uint8_t*)((v1) + 0x30) = a0;                              // 0x005d356c: sb $a0, 0x30($v1)
    a1 = a1 + 1;                                                // 0x005d3570: addiu $a1, $a1, 1
label_0x5d3574:
    s0 = s0 + 1;                                                // 0x005d3574: addiu $s0, $s0, 1
label_0x5d3578:
    a0 = *(int8_t*)(s0);                                        // 0x005d3578: lb $a0, 0($s0)
    if (a0 != 0) goto label_0x5d3514;                           // 0x005d357c: bnez $a0, 0x5d3514
    v1 = 0xa;                                                   // 0x005d3580: addiu $v1, $zero, 0xa
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d3584: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d3588: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d358c: lq $s0, 0($sp)
    return;                                                     // 0x005d3590: jr $ra
    sp = sp + 0x130;                                            // 0x005d3594: addiu $sp, $sp, 0x130
}