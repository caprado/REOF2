void func_005a82c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a82c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a82c4: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 0xf);                                // 0x005a82c8: lb $v1, 0xf($a0)
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x005a82cc: sltiu $at, $v1, 9
    if (at == 0) goto label_0x5a8390;                           // 0x005a82d0: beqz $at, 0x5a8390
    a1 = 0x60 << 16;                                            // 0x005a82d4: lui $a1, 0x60
    v1 = v1 << 2;                                               // 0x005a82d8: sll $v1, $v1, 2
    a1 = 0x005f8e70;  // a1 + -0x7190                           // 0x005a82dc: addiu $a1, $a1, -0x7190
    v1 = v1 + a1;                                               // 0x005a82e0: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005a82e4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a82e8: jr $v1
    /* nop */                                                   // 0x005a82ec: nop 
label_0x5a82f0:
    func_005a83a0();  // 5a83a0                                 // 0x005a82f0: jal 0x5a83a0
    /* nop */                                                   // 0x005a82f4: nop 
    goto label_0x5a8394;                                        // 0x005a82f8: b 0x5a8394
    ra = *(int64_t*)(sp);                                       // 0x005a82fc: ld $ra, 0($sp)
label_0x5a8300:
    func_005a86a0();  // 5a86a0                                 // 0x005a8300: jal 0x5a86a0
    /* nop */                                                   // 0x005a8304: nop 
    goto label_0x5a8390;                                        // 0x005a8308: b 0x5a8390
    /* nop */                                                   // 0x005a830c: nop 
label_0x5a8310:
    func_005a8c40();  // 5a8c40                                 // 0x005a8310: jal 0x5a8c40
    /* nop */                                                   // 0x005a8314: nop 
    goto label_0x5a8390;                                        // 0x005a8318: b 0x5a8390
    /* nop */                                                   // 0x005a831c: nop 
label_0x5a8320:
    func_005a8f80();  // 5a8f80                                 // 0x005a8320: jal 0x5a8f80
    /* nop */                                                   // 0x005a8324: nop 
    goto label_0x5a8390;                                        // 0x005a8328: b 0x5a8390
    /* nop */                                                   // 0x005a832c: nop 
label_0x5a8330:
    v0 = 4;                                                     // 0x005a8330: addiu $v0, $zero, 4
    *(uint8_t*)((a0) + 0x974) = v0;                             // 0x005a8334: sb $v0, 0x974($a0)
    func_005a6f20();  // 5a6f20                                 // 0x005a8338: jal 0x5a6f20
    a0 = 0x89;                                                  // 0x005a833c: addiu $a0, $zero, 0x89
    goto label_0x5a8390;                                        // 0x005a8340: b 0x5a8390
    /* nop */                                                   // 0x005a8344: nop 
label_0x5a8348:
    func_005a91e0();  // 5a91e0                                 // 0x005a8348: jal 0x5a91e0
    /* nop */                                                   // 0x005a834c: nop 
    goto label_0x5a8390;                                        // 0x005a8350: b 0x5a8390
    /* nop */                                                   // 0x005a8354: nop 
label_0x5a8358:
    func_005a9230();  // 5a9230                                 // 0x005a8358: jal 0x5a9230
    /* nop */                                                   // 0x005a835c: nop 
    goto label_0x5a8390;                                        // 0x005a8360: b 0x5a8390
    /* nop */                                                   // 0x005a8364: nop 
label_0x5a8368:
    v0 = 4;                                                     // 0x005a8368: addiu $v0, $zero, 4
    *(uint8_t*)((a0) + 0x974) = v0;                             // 0x005a836c: sb $v0, 0x974($a0)
    func_005a6f20();  // 5a6f20                                 // 0x005a8370: jal 0x5a6f20
    a0 = 0xb8;                                                  // 0x005a8374: addiu $a0, $zero, 0xb8
    goto label_0x5a8390;                                        // 0x005a8378: b 0x5a8390
    /* nop */                                                   // 0x005a837c: nop 
label_0x5a8380:
    v0 = 4;                                                     // 0x005a8380: addiu $v0, $zero, 4
    *(uint8_t*)((a0) + 0x974) = v0;                             // 0x005a8384: sb $v0, 0x974($a0)
    func_005a6f20();  // 5a6f20                                 // 0x005a8388: jal 0x5a6f20
    a0 = 0xb9;                                                  // 0x005a838c: addiu $a0, $zero, 0xb9
label_0x5a8390:
    ra = *(int64_t*)(sp);                                       // 0x005a8390: ld $ra, 0($sp)
label_0x5a8394:
    return;                                                     // 0x005a8394: jr $ra
    sp = sp + 0x10;                                             // 0x005a8398: addiu $sp, $sp, 0x10
}