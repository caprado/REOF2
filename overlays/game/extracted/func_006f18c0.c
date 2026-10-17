void func_006f18c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006f18c0: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x006f18c4: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006f18c8: addiu $v1, $v1, 0x675
    v0 = 0x0024a3e4;  // gp-0x6d0c                              // 0x006f18cc: addiu $v0, $gp, -0x6d0c
    a1 = a2 << 1;                                               // 0x006f18d0: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006f18d4: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006f18d8: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x006f18dc: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x006f18e0: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x006f18e4: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x006f18e8: sb $v1, 0($a1)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006f18ec: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006f18f0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006f18f4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006f18f8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006f18fc: jr $v0
    /* nop */                                                   // 0x006f1900: nop 
    /* nop */                                                   // 0x006f1904: nop 
    /* nop */                                                   // 0x006f1908: nop 
    /* nop */                                                   // 0x006f190c: nop 
    sp = sp + -0x20;                                            // 0x006f1910: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x006f1914: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f1918: sd $ra, 0x10($sp)
    v1 = 2;                                                     // 0x006f191c: addiu $v1, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x006f1920: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x006f1924: sb $a1, 0x32($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006f1928: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x6f19b4;                          // 0x006f192c: beq $a2, $v1, 0x6f19b4
    s0 = a0;                                                    // 0x006f1930: move $s0, $a0
    a1 = 1;                                                     // 0x006f1934: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x6f1978;                          // 0x006f1938: beq $a2, $a1, 0x6f1978
    /* nop */                                                   // 0x006f193c: nop 
    if (a2 == 0) goto label_0x6f1950;                           // 0x006f1940: beqz $a2, 0x6f1950
    /* nop */                                                   // 0x006f1944: nop 
    goto label_0x6f1a00;                                        // 0x006f1948: b 0x6f1a00
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f194c: ld $ra, 0x10($sp)
label_0x6f1950:
    v0 = a2 + 1;                                                // 0x006f1950: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f1954: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006f1958: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x006f195c: ori $v0, $v0, 1
    func_006f1f50();  // 6f1f50                                 // 0x006f1960: jal 0x6f1f50
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006f1964: sb $v0, 0x115($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f1968: jal 0x55efb0
    a0 = s0;                                                    // 0x006f196c: move $a0, $s0
    goto label_0x6f19fc;                                        // 0x006f1970: b 0x6f19fc
    /* nop */                                                   // 0x006f1974: nop 
label_0x6f1978:
    v0 = 0x3f80 << 16;                                          // 0x006f1978: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f197c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f1980: jal 0x55eb00
    /* nop */                                                   // 0x006f1984: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006f1988: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4180 << 16;                                          // 0x006f198c: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f1990: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f1994: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006f1998: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6f19fc;                          // 0x006f199c: bc1t 0x6f19fc
    /* nop */                                                   // 0x006f19a0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006f19a4: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006f19a8: addiu $v1, $v1, 1
    goto label_0x6f19fc;                                        // 0x006f19ac: b 0x6f19fc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f19b0: sb $v1, 0xa($s0)
label_0x6f19b4:
    v0 = 0x3f80 << 16;                                          // 0x006f19b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f19b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f19bc: jal 0x55eb00
    /* nop */                                                   // 0x006f19c0: nop 
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f19c4: lwc1 $f1, 0x3c($s0)
    v1 = 0x40a0 << 16;                                          // 0x006f19c8: lui $v1, 0x40a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f19cc: mtc1 $v1, $f0
    FPU_F2 = *(float*)((s0) + 0x170);  // Load float            // 0x006f19d0: lwc1 $f2, 0x170($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006f19d4: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x006f19d8: c.le.s $f0, $f2
    if (!FPU_cond) goto label_0x6f19fc;                         // 0x006f19dc: bc1f 0x6f19fc
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006f19e0: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006f19e4: lwc1 $f0, 0x170($s0)
    a0 = s0;                                                    // 0x006f19e8: move $a0, $s0
    a1 = 4;                                                     // 0x006f19ec: addiu $a1, $zero, 4
    a2 = 1;                                                     // 0x006f19f0: addiu $a2, $zero, 1
    func_006f1cb0();  // 6f1cb0                                 // 0x006f19f4: jal 0x6f1cb0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006f19f8: swc1 $f0, 0x3c($s0)
label_0x6f19fc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f19fc: ld $ra, 0x10($sp)
label_0x6f1a00:
    s0 = *(vec128_t*)(sp);                                      // 0x006f1a00: lq $s0, 0($sp)
    return;                                                     // 0x006f1a04: jr $ra
    sp = sp + 0x20;                                             // 0x006f1a08: addiu $sp, $sp, 0x20
}