void func_00656420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00656420: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00656424: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00656428: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0065642c: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x6564f4;                           // 0x00656430: bnez $v0, 0x6564f4
    s0 = a0;                                                    // 0x00656434: move $s0, $a0
    a1 = 1;                                                     // 0x00656438: addiu $a1, $zero, 1
    v1 = 0xff;                                                  // 0x0065643c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x00656440: sb $a1, 1($s0)
    v0 = 2;                                                     // 0x00656444: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0x54f) = a1;                             // 0x00656448: sb $a1, 0x54f($s0)
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x0065644c: sb $v1, 0xce7($s0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00656450: lbu $v1, 5($s0)
    if (v1 == v0) goto label_0x6564a4;                          // 0x00656454: beq $v1, $v0, 0x6564a4
    /* nop */                                                   // 0x00656458: nop 
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x0065645c: lbu $v0, 0xbc4($s0)
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00656460: lbu $v1, 0xbbb($s0)
    v0 = v0 + 1;                                                // 0x00656464: addiu $v0, $v0, 1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00656468: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x656484;                           // 0x0065646c: bnez $v0, 0x656484
    /* nop */                                                   // 0x00656470: nop 
    func_0065a670();  // 65a670                                 // 0x00656474: jal 0x65a670
    /* nop */                                                   // 0x00656478: nop 
    goto label_0x656490;                                        // 0x0065647c: b 0x656490
    a0 = s0;                                                    // 0x00656480: move $a0, $s0
label_0x656484:
    func_0065a670();  // 65a670                                 // 0x00656484: jal 0x65a670
    a1 = 0;                                                     // 0x00656488: move $a1, $zero
    a0 = s0;                                                    // 0x0065648c: move $a0, $s0
label_0x656490:
    func_0057d400();  // 57d400                                 // 0x00656490: jal 0x57d400
    /* nop */                                                   // 0x00656494: nop 
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x00656498: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x0065649c: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x006564a0: swc1 $f0, 0xb4($s0)
label_0x6564a4:
    func_001afb10();  // 1afb10                                 // 0x006564a4: jal 0x1afb10
    /* nop */                                                   // 0x006564a8: nop 
    v1 = 1;                                                     // 0x006564ac: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6564d4;                          // 0x006564b0: bne $v0, $v1, 0x6564d4
    /* nop */                                                   // 0x006564b4: nop 
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x006564b8: lbu $v1, 5($s0)
    v0 = 2;                                                     // 0x006564bc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6564d4;                          // 0x006564c0: beq $v1, $v0, 0x6564d4
    a0 = s0;                                                    // 0x006564c4: move $a0, $s0
    func_006cc840();  // 6cc840                                 // 0x006564c8: jal 0x6cc840
    /* nop */                                                   // 0x006564cc: nop 
    *(uint8_t*)((s0) + 0x199) = v0;                             // 0x006564d0: sb $v0, 0x199($s0)
label_0x6564d4:
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x006564d4: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x6564f4;                           // 0x006564d8: bnez $v0, 0x6564f4
    v1 = v0 << 2;                                               // 0x006564dc: sll $v1, $v0, 2
    v0 = 0x72 << 16;                                            // 0x006564e0: lui $v0, 0x72
    v0 = 0x00720940;  // v0 + 0x940                             // 0x006564e4: addiu $v0, $v0, 0x940
    v0 = v0 + v1;                                               // 0x006564e8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006564ec: lw $v0, 0($v0)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x006564f0: sw $v0, 0x1a8($s0)
label_0x6564f4:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006564f4: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x006564f8: lui $v0, 0x72
    v0 = 0x00720170;  // v0 + 0x170                             // 0x006564fc: addiu $v0, $v0, 0x170
    v1 = v1 << 2;                                               // 0x00656500: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00656504: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00656508: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0065650c: jalr $v0
    a0 = s0;                                                    // 0x00656510: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00656514: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00656518: lq $s0, 0($sp)
    return;                                                     // 0x0065651c: jr $ra
    sp = sp + 0x20;                                             // 0x00656520: addiu $sp, $sp, 0x20
}