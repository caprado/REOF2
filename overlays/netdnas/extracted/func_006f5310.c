void func_006f5310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006f5310: addiu $sp, $sp, -0x90
    t4 = a0;                                                    // 0x006f5314: move $t4, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006f5318: sd $ra, 0x80($sp)
    t0 = a1;                                                    // 0x006f531c: move $t0, $a1
    t3 = 4;                                                     // 0x006f5320: addiu $t3, $zero, 4
    t2 = sp + 0x18;                                             // 0x006f5324: addiu $t2, $sp, 0x18
    t5 = *(int32_t*)((t4) + 0xbc);                              // 0x006f5328: lw $t5, 0xbc($t4)
    t1 = sp + 8;                                                // 0x006f532c: addiu $t1, $sp, 8
    a3 = t0 + 1;                                                // 0x006f5330: addiu $a3, $t0, 1
    /* nop */                                                   // 0x006f5334: nop 
label_0x6f5338:
    a0 = *(uint8_t*)(t0);                                       // 0x006f5338: lbu $a0, 0($t0)
    t3 = t3 + -1;                                               // 0x006f533c: addiu $t3, $t3, -1
    v0 = *(uint8_t*)(a3);                                       // 0x006f5340: lbu $v0, 0($a3)
    v1 = *(uint8_t*)((a3) + 1);                                 // 0x006f5344: lbu $v1, 1($a3)
    a2 = a0 << 0x18;  // 64-bit                                 // 0x006f5348: dsll $a2, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f534c: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a3) + 2);                                 // 0x006f5350: lbu $a0, 2($a3)
    a2 = a2 | v0;                                               // 0x006f5354: or $a2, $a2, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f5358: dsll $v1, $v1, 8
    a2 = a2 | v1;                                               // 0x006f535c: or $a2, $a2, $v1
    a1 = *(uint8_t*)((t0) + 0xd);                               // 0x006f5360: lbu $a1, 0xd($t0)
    a2 = a2 | a0;                                               // 0x006f5364: or $a2, $a2, $a0
    t0 = t0 + 0x10;                                             // 0x006f5368: addiu $t0, $t0, 0x10
    *(uint64_t*)((t2) + -0x18) = a2;                            // 0x006f536c: sd $a2, -0x18($t2)
    a1 = a1 << 0x10;  // 64-bit                                 // 0x006f5370: dsll $a1, $a1, 0x10
    a0 = *(uint8_t*)((a3) + 3);                                 // 0x006f5374: lbu $a0, 3($a3)
    v0 = *(uint8_t*)((a3) + 4);                                 // 0x006f5378: lbu $v0, 4($a3)
    v1 = *(uint8_t*)((a3) + 5);                                 // 0x006f537c: lbu $v1, 5($a3)
    a2 = a0 << 0x18;  // 64-bit                                 // 0x006f5380: dsll $a2, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f5384: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a3) + 6);                                 // 0x006f5388: lbu $a0, 6($a3)
    a2 = a2 | v0;                                               // 0x006f538c: or $a2, $a2, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f5390: dsll $v1, $v1, 8
    a2 = a2 | v1;                                               // 0x006f5394: or $a2, $a2, $v1
    a2 = a2 | a0;                                               // 0x006f5398: or $a2, $a2, $a0
    *(uint64_t*)(t1) = a2;                                      // 0x006f539c: sd $a2, 0($t1)
    a0 = *(uint8_t*)((a3) + 7);                                 // 0x006f53a0: lbu $a0, 7($a3)
    v0 = *(uint8_t*)((a3) + 8);                                 // 0x006f53a4: lbu $v0, 8($a3)
    v1 = *(uint8_t*)((a3) + 9);                                 // 0x006f53a8: lbu $v1, 9($a3)
    a2 = a0 << 0x18;  // 64-bit                                 // 0x006f53ac: dsll $a2, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f53b0: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a3) + 0xa);                               // 0x006f53b4: lbu $a0, 0xa($a3)
    a2 = a2 | v0;                                               // 0x006f53b8: or $a2, $a2, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f53bc: dsll $v1, $v1, 8
    a2 = a2 | v1;                                               // 0x006f53c0: or $a2, $a2, $v1
    a2 = a2 | a0;                                               // 0x006f53c4: or $a2, $a2, $a0
    *(uint64_t*)((t1) + 8) = a2;                                // 0x006f53c8: sd $a2, 8($t1)
    t1 = t1 + 0x20;                                             // 0x006f53cc: addiu $t1, $t1, 0x20
    v1 = *(uint8_t*)((a3) + 0xb);                               // 0x006f53d0: lbu $v1, 0xb($a3)
    v0 = *(uint8_t*)((a3) + 0xd);                               // 0x006f53d4: lbu $v0, 0xd($a3)
    a2 = v1 << 0x18;  // 64-bit                                 // 0x006f53d8: dsll $a2, $v1, 0x18
    a0 = *(uint8_t*)((a3) + 0xe);                               // 0x006f53dc: lbu $a0, 0xe($a3)
    a2 = a2 | a1;                                               // 0x006f53e0: or $a2, $a2, $a1
    v0 = v0 << 8;  // 64-bit                                    // 0x006f53e4: dsll $v0, $v0, 8
    a2 = a2 | v0;                                               // 0x006f53e8: or $a2, $a2, $v0
    a3 = a3 + 0x10;                                             // 0x006f53ec: addiu $a3, $a3, 0x10
    a2 = a2 | a0;                                               // 0x006f53f0: or $a2, $a2, $a0
    *(uint64_t*)(t2) = a2;                                      // 0x006f53f4: sd $a2, 0($t2)
    if (t3 != 0) goto label_0x6f5338;                           // 0x006f53f8: bnez $t3, 0x6f5338
    t2 = t2 + 0x20;                                             // 0x006f53fc: addiu $t2, $t2, 0x20
    a0 = t4;                                                    // 0x006f5400: move $a0, $t4
    a1 = sp;                                                    // 0x006f5404: move $a1, $sp
    /* call function at address in t5 */                        // 0x006f5408: jalr $t5
    a2 = 0x40;                                                  // 0x006f540c: addiu $a2, $zero, 0x40
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f5410: ld $ra, 0x80($sp)
    return;                                                     // 0x006f5414: jr $ra
    sp = sp + 0x90;                                             // 0x006f5418: addiu $sp, $sp, 0x90
}