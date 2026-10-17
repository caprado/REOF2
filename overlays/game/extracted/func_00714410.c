void func_00714410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00714410: addiu $sp, $sp, -0x30
    a2 = 0x75 << 16;                                            // 0x00714414: lui $a2, 0x75
    a2 = 0x00750fe0;  // a2 + 0xfe0                             // 0x00714418: addiu $a2, $a2, 0xfe0
    a3 = sp + 0;                                                // 0x0071441c: addiu $a3, $sp, 0
    a1 = 2;                                                     // 0x00714420: addiu $a1, $zero, 2
label_0x714424:
    v1 = *(vec128_t*)(a2);                                      // 0x00714424: lq $v1, 0($a2)
    a1 = a1 + -1;                                               // 0x00714428: addiu $a1, $a1, -1
    *(vec128_t*)(a3) = v1;                                      // 0x0071442c: sq $v1, 0($a3)
    a2 = a2 + 0x10;                                             // 0x00714430: addiu $a2, $a2, 0x10
    a3 = a3 + 0x10;                                             // 0x00714434: addiu $a3, $a3, 0x10
    if (a1 > 0) goto label_0x714424;                            // 0x00714438: bgtz $a1, 0x714424
    /* nop */                                                   // 0x0071443c: nop 
    a2 = *(int64_t*)(a2);                                       // 0x00714440: ld $a2, 0($a2)
    a1 = sp + 0x2c;                                             // 0x00714444: addiu $a1, $sp, 0x2c
    v1 = 4;                                                     // 0x00714448: addiu $v1, $zero, 4
    if (a1 == 0) goto label_0x714470;                           // 0x0071444c: beqz $a1, 0x714470
    *(uint64_t*)(a3) = a2;                                      // 0x00714450: sd $a2, 0($a3)
label_0x714454:
    *(uint8_t*)(a1) = 0;                                        // 0x00714454: sb $zero, 0($a1)
    v1 = v1 + -1;                                               // 0x00714458: addiu $v1, $v1, -1
    a1 = a1 + 1;                                                // 0x0071445c: addiu $a1, $a1, 1
    /* nop */                                                   // 0x00714460: nop 
    /* nop */                                                   // 0x00714464: nop 
    if (v1 != 0) goto label_0x714454;                           // 0x00714468: bnez $v1, 0x714454
    /* nop */                                                   // 0x0071446c: nop 
label_0x714470:
    v1 = sp + 0;                                                // 0x00714470: addiu $v1, $sp, 0
    *(uint32_t*)((sp) + 0x2c) = v1;                             // 0x00714474: sw $v1, 0x2c($sp)
    v1 = *(int32_t*)((a0) + 0x60);                              // 0x00714478: lw $v1, 0x60($a0)
    v1 = v1 << 2;                                               // 0x0071447c: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x00714480: addu $v1, $v1, $sp
    a2 = *(int32_t*)((v1) + 0x2c);                              // 0x00714484: lw $a2, 0x2c($v1)
    goto label_0x714498;                                        // 0x00714488: b 0x714498
    a1 = 0;                                                     // 0x0071448c: move $a1, $zero
label_0x714490:
    a1 = (int64_t)v1 << 0x30;                                   // 0x00714490: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00714494: dsra32 $a1, $a1, 0x10
label_0x714498:
    a0 = (int64_t)a1 << 0x30;                                   // 0x00714498: dsll32 $a0, $a1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0071449c: dsra32 $a0, $a0, 0x10
    v1 = a0 << 2;                                               // 0x007144a0: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x007144a4: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007144a8: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x007144ac: addu $v1, $a2, $v1
    v1 = *(int16_t*)(v1);                                       // 0x007144b0: lh $v1, 0($v1)
    if (v1 >= 0) goto label_0x714490;                           // 0x007144b4: bgez $v1, 0x714490
    v1 = a1 + 1;                                                // 0x007144b8: addiu $v1, $a1, 1
    return;                                                     // 0x007144bc: jr $ra
    sp = sp + 0x30;                                             // 0x007144c0: addiu $sp, $sp, 0x30
}