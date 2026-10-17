void func_006915b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006915b0: addiu $sp, $sp, -0x60
    a1 = a0 & 0xff;                                             // 0x006915b4: andi $a1, $a0, 0xff
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006915b8: sd $ra, 0x50($sp)
    v1 = a1 << 1;                                               // 0x006915bc: sll $v1, $a1, 1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006915c0: sq $s4, 0x40($sp)
    v0 = 0x47 << 16;                                            // 0x006915c4: lui $v0, 0x47
    v1 = v1 + a1;                                               // 0x006915c8: addu $v1, $v1, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006915cc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006915d0: sq $s2, 0x20($sp)
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x006915d4: addiu $v0, $v0, 0x47e0
    v1 = v1 << 5;                                               // 0x006915d8: sll $v1, $v1, 5
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006915dc: sq $s1, 0x10($sp)
    v0 = v0 + v1;                                               // 0x006915e0: addu $v0, $v0, $v1
    *(vec128_t*)(sp) = s0;                                      // 0x006915e4: sq $s0, 0($sp)
    func_00550920();  // 550920                                 // 0x006915e8: jal 0x550920
    s4 = v0 + 0x4f40;                                           // 0x006915ec: addiu $s4, $v0, 0x4f40
    if (v0 == 0) goto label_0x69173c;                           // 0x006915f0: beqz $v0, 0x69173c
    /* nop */                                                   // 0x006915f4: nop 
    a0 = *(uint8_t*)((v0) + 0x30);                              // 0x006915f8: lbu $a0, 0x30($v0)
    v1 = 2;                                                     // 0x006915fc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x69163c;                          // 0x00691600: beq $a0, $v1, 0x69163c
    /* nop */                                                   // 0x00691604: nop 
    if (a0 == 0) goto label_0x691618;                           // 0x00691608: beqz $a0, 0x691618
    /* nop */                                                   // 0x0069160c: nop 
    goto label_0x691660;                                        // 0x00691610: b 0x691660
    v1 = s2 & 0xff;                                             // 0x00691614: andi $v1, $s2, 0xff
label_0x691618:
    s3 = *(uint8_t*)((v0) + 0x4c);                              // 0x00691618: lbu $s3, 0x4c($v0)
    v1 = 0x25 << 16;                                            // 0x0069161c: lui $v1, 0x25
    a0 = *(int32_t*)((v0) + 0x54);                              // 0x00691620: lw $a0, 0x54($v0)
    v1 = 0x002497d8;  // v1 + -0x6828                           // 0x00691624: addiu $v1, $v1, -0x6828
    s0 = *(uint8_t*)((v0) + 0x71);                              // 0x00691628: lbu $s0, 0x71($v0)
    s2 = *(uint8_t*)((v0) + 0x60);                              // 0x0069162c: lbu $s2, 0x60($v0)
    v0 = v1 + a0;                                               // 0x00691630: addu $v0, $v1, $a0
    goto label_0x69165c;                                        // 0x00691634: b 0x69165c
    s1 = *(uint8_t*)(v0);                                       // 0x00691638: lbu $s1, 0($v0)
label_0x69163c:
    s3 = *(uint8_t*)((v0) + 0x44);                              // 0x0069163c: lbu $s3, 0x44($v0)
    v1 = 0x25 << 16;                                            // 0x00691640: lui $v1, 0x25
    a0 = *(int32_t*)((v0) + 0x48);                              // 0x00691644: lw $a0, 0x48($v0)
    v1 = 0x002497d8;  // v1 + -0x6828                           // 0x00691648: addiu $v1, $v1, -0x6828
    s0 = *(uint8_t*)((v0) + 0x71);                              // 0x0069164c: lbu $s0, 0x71($v0)
    s2 = *(uint8_t*)((v0) + 0x58);                              // 0x00691650: lbu $s2, 0x58($v0)
    v0 = v1 + a0;                                               // 0x00691654: addu $v0, $v1, $a0
    s1 = *(uint8_t*)(v0);                                       // 0x00691658: lbu $s1, 0($v0)
label_0x69165c:
    v1 = s2 & 0xff;                                             // 0x0069165c: andi $v1, $s2, 0xff
label_0x691660:
    v0 = 3;                                                     // 0x00691660: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6916ac;                          // 0x00691664: beq $v1, $v0, 0x6916ac
    v0 = 0x19;                                                  // 0x00691668: addiu $v0, $zero, 0x19
    v0 = 1;                                                     // 0x0069166c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6916a4;                          // 0x00691670: beq $v1, $v0, 0x6916a4
    v0 = 0x18;                                                  // 0x00691674: addiu $v0, $zero, 0x18
    if (v1 == 0) goto label_0x691688;                           // 0x00691678: beqz $v1, 0x691688
    /* nop */                                                   // 0x0069167c: nop 
    goto label_0x6916b4;                                        // 0x00691680: b 0x6916b4
    a0 = s3;                                                    // 0x00691684: move $a0, $s3
label_0x691688:
    v1 = s0 & 0xff;                                             // 0x00691688: andi $v1, $s0, 0xff
    v0 = s1 & 0xff;                                             // 0x0069168c: andi $v0, $s1, 0xff
    v1 = v1 << 1;                                               // 0x00691690: sll $v1, $v1, 1
    v1 = v1 + 0xc;                                              // 0x00691694: addiu $v1, $v1, 0xc
    v0 = v0 + v1;                                               // 0x00691698: addu $v0, $v0, $v1
    goto label_0x6916b0;                                        // 0x0069169c: b 0x6916b0
    *(uint8_t*)((s4) + 7) = v0;                                 // 0x006916a0: sb $v0, 7($s4)
label_0x6916a4:
    goto label_0x6916b0;                                        // 0x006916a4: b 0x6916b0
    *(uint8_t*)((s4) + 7) = v0;                                 // 0x006916a8: sb $v0, 7($s4)
label_0x6916ac:
    *(uint8_t*)((s4) + 7) = v0;                                 // 0x006916ac: sb $v0, 7($s4)
label_0x6916b0:
    a0 = s3;                                                    // 0x006916b0: move $a0, $s3
label_0x6916b4:
    func_005a8e50();  // 5a8e50                                 // 0x006916b4: jal 0x5a8e50
    a1 = s4 + 0x20;                                             // 0x006916b8: addiu $a1, $s4, 0x20
    *(uint8_t*)((s4) + 6) = s3;                                 // 0x006916bc: sb $s3, 6($s4)
    v1 = 1;                                                     // 0x006916c0: addiu $v1, $zero, 1
    *(uint8_t*)((s4) + 3) = v1;                                 // 0x006916c4: sb $v1, 3($s4)
    a0 = 0x73 << 16;                                            // 0x006916c8: lui $a0, 0x73
    *(uint8_t*)((s4) + 4) = v1;                                 // 0x006916cc: sb $v1, 4($s4)
    a0 = 0x0072ef20;  // a0 + -0x10e0                           // 0x006916d0: addiu $a0, $a0, -0x10e0
    a1 = *(uint8_t*)((s4) + 7);                                 // 0x006916d4: lbu $a1, 7($s4)
    v1 = 0x73 << 16;                                            // 0x006916d8: lui $v1, 0x73
    v1 = 0x0072ee60;  // v1 + -0x11a0                           // 0x006916dc: addiu $v1, $v1, -0x11a0
    a1 = a1 << 2;                                               // 0x006916e0: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x006916e4: addu $a0, $a0, $a1
    a1 = *(int32_t*)(a0);                                       // 0x006916e8: lw $a1, 0($a0)
    *(uint8_t*)((s4) + 8) = 0;                                  // 0x006916ec: sb $zero, 8($s4)
    a0 = *(uint8_t*)((s4) + 8);                                 // 0x006916f0: lbu $a0, 8($s4)
    a0 = a1 + a0;                                               // 0x006916f4: addu $a0, $a1, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x006916f8: lbu $a0, 0($a0)
    *(uint8_t*)((s4) + 0xa) = a0;                               // 0x006916fc: sb $a0, 0xa($s4)
    a0 = *(uint8_t*)((s4) + 8);                                 // 0x00691700: lbu $a0, 8($s4)
    a0 = a0 + 1;                                                // 0x00691704: addiu $a0, $a0, 1
    *(uint8_t*)((s4) + 8) = a0;                                 // 0x00691708: sb $a0, 8($s4)
    a0 = *(uint8_t*)((s4) + 8);                                 // 0x0069170c: lbu $a0, 8($s4)
    a0 = a1 + a0;                                               // 0x00691710: addu $a0, $a1, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x00691714: lbu $a0, 0($a0)
    a0 = a0 << 1;                                               // 0x00691718: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x0069171c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00691720: lbu $v1, 0($v1)
    *(uint8_t*)((s4) + 1) = v1;                                 // 0x00691724: sb $v1, 1($s4)
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x00691728: lbu $v1, 8($s4)
    v1 = a1 + v1;                                               // 0x0069172c: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x00691730: lbu $v1, 0($v1)
    v1 = v1 << 2;                                               // 0x00691734: sll $v1, $v1, 2
    *(uint8_t*)((s4) + 9) = v1;                                 // 0x00691738: sb $v1, 9($s4)
label_0x69173c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0069173c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00691740: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00691744: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00691748: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069174c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00691750: lq $s0, 0($sp)
    return;                                                     // 0x00691754: jr $ra
    sp = sp + 0x60;                                             // 0x00691758: addiu $sp, $sp, 0x60
}