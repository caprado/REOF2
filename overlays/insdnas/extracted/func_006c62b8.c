void func_006c62b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x230;                                           // 0x006c62b8: addiu $sp, $sp, -0x230
    a3 = a0;                                                    // 0x006c62bc: move $a3, $a0
    *(uint64_t*)((sp) + 0x208) = s1;                            // 0x006c62c0: sd $s1, 0x208($sp)
    s1 = a2;                                                    // 0x006c62c4: move $s1, $a2
    *(uint64_t*)((sp) + 0x220) = s4;                            // 0x006c62c8: sd $s4, 0x220($sp)
    s4 = 0x20;                                                  // 0x006c62cc: addiu $s4, $zero, 0x20
    *(uint64_t*)((sp) + 0x200) = s0;                            // 0x006c62d0: sd $s0, 0x200($sp)
    *(uint64_t*)((sp) + 0x210) = s2;                            // 0x006c62d4: sd $s2, 0x210($sp)
    *(uint64_t*)((sp) + 0x218) = s3;                            // 0x006c62d8: sd $s3, 0x218($sp)
    *(uint64_t*)((sp) + 0x228) = ra;                            // 0x006c62dc: sd $ra, 0x228($sp)
    a0 = *(int32_t*)((a1) + 4);                                 // 0x006c62e0: lw $a0, 4($a1)
    v1 = a0 + -1;                                               // 0x006c62e4: addiu $v1, $a0, -1
    v1 = ((unsigned)v1 < (unsigned)0xff) ? 1 : 0;               // 0x006c62e8: sltiu $v1, $v1, 0xff
    if (v1 == 0) goto label_0x6c64d0;                           // 0x006c62ec: beqz $v1, 0x6c64d0
    v0 = 0xc;                                                   // 0x006c62f0: addiu $v0, $zero, 0xc
    s0 = a0 + 3;                                                // 0x006c62f4: addiu $s0, $a0, 3
    a1 = *(int32_t*)(a1);                                       // 0x006c62f8: lw $a1, 0($a1)
    s0 = (unsigned)s0 >> 2;                                     // 0x006c62fc: srl $s0, $s0, 2
    *(uint32_t*)(a3) = s1;                                      // 0x006c6300: sw $s1, 0($a3)
    v0 = s0 << 2;                                               // 0x006c6304: sll $v0, $s0, 2
    a2 = a0;                                                    // 0x006c6308: move $a2, $a0
    v0 = v0 + sp;                                               // 0x006c630c: addu $v0, $v0, $sp
    a0 = sp;                                                    // 0x006c6310: move $a0, $sp
    *(uint32_t*)((v0) + -4) = 0;                                // 0x006c6314: sw $zero, -4($v0)
    func_006c8d48();  // 6c8d48                                 // 0x006c6318: jal 0x6c8d48
    s2 = a3 + 0xc;                                              // 0x006c631c: addiu $s2, $a3, 0xc
    a1 = 0x6e << 16;                                            // 0x006c6320: lui $a1, 0x6e
    s3 = sp + 0x100;                                            // 0x006c6324: addiu $s3, $sp, 0x100
    a1 = 0x006e0470;  // a1 + 0x470                             // 0x006c6328: addiu $a1, $a1, 0x470
    a0 = s3;                                                    // 0x006c632c: move $a0, $s3
    func_006c8d48();  // 6c8d48                                 // 0x006c6330: jal 0x6c8d48
    a2 = s0;                                                    // 0x006c6334: move $a2, $s0
    v0 = s0 + s3;                                               // 0x006c6338: addu $v0, $s0, $s3
    *(uint8_t*)((v0) + -1) = 0;                                 // 0x006c633c: sb $zero, -1($v0)
    a1 = 0x6e << 16;                                            // 0x006c6340: lui $a1, 0x6e
    a2 = s1 << 3;                                               // 0x006c6344: sll $a2, $s1, 3
    a1 = 0x006e04b0;  // a1 + 0x4b0                             // 0x006c6348: addiu $a1, $a1, 0x4b0
    a2 = a2 + 0x10;                                             // 0x006c634c: addiu $a2, $a2, 0x10
    func_006c8d48();  // 6c8d48                                 // 0x006c6350: jal 0x6c8d48
    a0 = s2;                                                    // 0x006c6354: move $a0, $s2
    v0 = s1 << 1;                                               // 0x006c6358: sll $v0, $s1, 1
    t4 = v0 + 4;                                                // 0x006c635c: addiu $t4, $v0, 4
    t1 = 0;                                                     // 0x006c6360: move $t1, $zero
    v0 = ((unsigned)t4 < (unsigned)s0) ? 1 : 0;                 // 0x006c6364: sltu $v0, $t4, $s0
    a3 = 0;                                                     // 0x006c6368: move $a3, $zero
    if (v0 != 0) t4 = s0;                                       // 0x006c636c: movn $t4, $s0, $v0
    t2 = 0;                                                     // 0x006c6370: move $t2, $zero
    if (t4 <= 0) goto label_0x6c64bc;                           // 0x006c6374: blez $t4, 0x6c64bc
    t3 = 0;                                                     // 0x006c6378: move $t3, $zero
    v0 = 0x6e << 16;                                            // 0x006c637c: lui $v0, 0x6e
    t6 = s3;                                                    // 0x006c6380: move $t6, $s3
    t5 = 0x006e0440;  // v0 + 0x440                             // 0x006c6384: addiu $t5, $v0, 0x440
label_0x6c6388:
    a1 = a3 << 2;                                               // 0x006c6388: sll $a1, $a3, 2
    a3 = a3 + t5;                                               // 0x006c638c: addu $a3, $a3, $t5
    a1 = a1 + s2;                                               // 0x006c6390: addu $a1, $a1, $s2
    a2 = t3 + t2;                                               // 0x006c6394: addu $a2, $t3, $t2
    v0 = *(int32_t*)(a1);                                       // 0x006c6398: lw $v0, 0($a1)
    v1 = t1 << 2;                                               // 0x006c639c: sll $v1, $t1, 2
    t0 = sp + v1;                                               // 0x006c63a0: addu $t0, $sp, $v1
    t1 = t6 + t1;                                               // 0x006c63a4: addu $t1, $t6, $t1
    v0 = v0 + a2;                                               // 0x006c63a8: addu $v0, $v0, $a2
    a0 = *(int32_t*)(t0);                                       // 0x006c63ac: lw $a0, 0($t0)
    v1 = (unsigned)v0 >> 0x1d;                                  // 0x006c63b0: srl $v1, $v0, 0x1d
    v0 = v0 << 3;                                               // 0x006c63b4: sll $v0, $v0, 3
    v0 = v0 | v1;                                               // 0x006c63b8: or $v0, $v0, $v1
    t4 = t4 + -1;                                               // 0x006c63bc: addiu $t4, $t4, -1
    t3 = v0;                                                    // 0x006c63c0: move $t3, $v0
    *(uint32_t*)(a1) = v0;                                      // 0x006c63c4: sw $v0, 0($a1)
    t2 = t3 + t2;                                               // 0x006c63c8: addu $t2, $t3, $t2
    a0 = a0 + t2;                                               // 0x006c63cc: addu $a0, $a0, $t2
    v0 = s4 - t2;                                               // 0x006c63d0: subu $v0, $s4, $t2
    a3 = *(uint8_t*)(a3);                                       // 0x006c63d4: lbu $a3, 0($a3)
    v1 = a0 << t2;                                              // 0x006c63d8: sllv $v1, $a0, $t2
    a0 = (unsigned)a0 >> v0;                                    // 0x006c63dc: srlv $a0, $a0, $v0
    a0 = a0 | v1;                                               // 0x006c63e0: or $a0, $a0, $v1
    a1 = a3 << 2;                                               // 0x006c63e4: sll $a1, $a3, 2
    *(uint32_t*)(t0) = a0;                                      // 0x006c63e8: sw $a0, 0($t0)
    a1 = a1 + s2;                                               // 0x006c63ec: addu $a1, $a1, $s2
    t2 = a0;                                                    // 0x006c63f0: move $t2, $a0
    a3 = a3 + t5;                                               // 0x006c63f4: addu $a3, $a3, $t5
    v0 = *(int32_t*)(a1);                                       // 0x006c63f8: lw $v0, 0($a1)
    v1 = t3 + t2;                                               // 0x006c63fc: addu $v1, $t3, $t2
    t1 = *(uint8_t*)(t1);                                       // 0x006c6400: lbu $t1, 0($t1)
    v0 = v0 + v1;                                               // 0x006c6404: addu $v0, $v0, $v1
    a0 = (unsigned)v0 >> 0x1d;                                  // 0x006c6408: srl $a0, $v0, 0x1d
    v0 = v0 << 3;                                               // 0x006c640c: sll $v0, $v0, 3
    v1 = t1 << 2;                                               // 0x006c6410: sll $v1, $t1, 2
    v0 = v0 | a0;                                               // 0x006c6414: or $v0, $v0, $a0
    a2 = sp + v1;                                               // 0x006c6418: addu $a2, $sp, $v1
    t3 = v0;                                                    // 0x006c641c: move $t3, $v0
    v1 = *(int32_t*)(a2);                                       // 0x006c6420: lw $v1, 0($a2)
    t2 = t3 + t2;                                               // 0x006c6424: addu $t2, $t3, $t2
    *(uint32_t*)(a1) = v0;                                      // 0x006c6428: sw $v0, 0($a1)
    v0 = s4 - t2;                                               // 0x006c642c: subu $v0, $s4, $t2
    v1 = v1 + t2;                                               // 0x006c6430: addu $v1, $v1, $t2
    t0 = t6 + t1;                                               // 0x006c6434: addu $t0, $t6, $t1
    a3 = *(uint8_t*)(a3);                                       // 0x006c6438: lbu $a3, 0($a3)
    a0 = v1 << t2;                                              // 0x006c643c: sllv $a0, $v1, $t2
    v1 = (unsigned)v1 >> v0;                                    // 0x006c6440: srlv $v1, $v1, $v0
    v1 = v1 | a0;                                               // 0x006c6444: or $v1, $v1, $a0
    a1 = a3 << 2;                                               // 0x006c6448: sll $a1, $a3, 2
    *(uint32_t*)(a2) = v1;                                      // 0x006c644c: sw $v1, 0($a2)
    a1 = a1 + s2;                                               // 0x006c6450: addu $a1, $a1, $s2
    t2 = v1;                                                    // 0x006c6454: move $t2, $v1
    a3 = a3 + t5;                                               // 0x006c6458: addu $a3, $a3, $t5
    v0 = *(int32_t*)(a1);                                       // 0x006c645c: lw $v0, 0($a1)
    v1 = t3 + t2;                                               // 0x006c6460: addu $v1, $t3, $t2
    t1 = *(uint8_t*)(t0);                                       // 0x006c6464: lbu $t1, 0($t0)
    v0 = v0 + v1;                                               // 0x006c6468: addu $v0, $v0, $v1
    a0 = (unsigned)v0 >> 0x1d;                                  // 0x006c646c: srl $a0, $v0, 0x1d
    v0 = v0 << 3;                                               // 0x006c6470: sll $v0, $v0, 3
    v1 = t1 << 2;                                               // 0x006c6474: sll $v1, $t1, 2
    v0 = v0 | a0;                                               // 0x006c6478: or $v0, $v0, $a0
    a2 = sp + v1;                                               // 0x006c647c: addu $a2, $sp, $v1
    t3 = v0;                                                    // 0x006c6480: move $t3, $v0
    v1 = *(int32_t*)(a2);                                       // 0x006c6484: lw $v1, 0($a2)
    t2 = t3 + t2;                                               // 0x006c6488: addu $t2, $t3, $t2
    *(uint32_t*)(a1) = v0;                                      // 0x006c648c: sw $v0, 0($a1)
    a1 = t6 + t1;                                               // 0x006c6490: addu $a1, $t6, $t1
    v1 = v1 + t2;                                               // 0x006c6494: addu $v1, $v1, $t2
    v0 = s4 - t2;                                               // 0x006c6498: subu $v0, $s4, $t2
    a0 = v1 << t2;                                              // 0x006c649c: sllv $a0, $v1, $t2
    v1 = (unsigned)v1 >> v0;                                    // 0x006c64a0: srlv $v1, $v1, $v0
    v1 = v1 | a0;                                               // 0x006c64a4: or $v1, $v1, $a0
    a3 = *(uint8_t*)(a3);                                       // 0x006c64a8: lbu $a3, 0($a3)
    *(uint32_t*)(a2) = v1;                                      // 0x006c64ac: sw $v1, 0($a2)
    t2 = v1;                                                    // 0x006c64b0: move $t2, $v1
    if (t4 > 0) goto label_0x6c6388;                            // 0x006c64b4: bgtz $t4, 0x6c6388
    t1 = *(uint8_t*)(a1);                                       // 0x006c64b8: lbu $t1, 0($a1)
label_0x6c64bc:
    a0 = sp;                                                    // 0x006c64bc: move $a0, $sp
    a1 = 0;                                                     // 0x006c64c0: move $a1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006c64c4: jal 0x6c8d20
    a2 = 0x100;                                                 // 0x006c64c8: addiu $a2, $zero, 0x100
    v0 = 0;                                                     // 0x006c64cc: move $v0, $zero
label_0x6c64d0:
    s0 = *(int64_t*)((sp) + 0x200);                             // 0x006c64d0: ld $s0, 0x200($sp)
    s1 = *(int64_t*)((sp) + 0x208);                             // 0x006c64d4: ld $s1, 0x208($sp)
    s2 = *(int64_t*)((sp) + 0x210);                             // 0x006c64d8: ld $s2, 0x210($sp)
    s3 = *(int64_t*)((sp) + 0x218);                             // 0x006c64dc: ld $s3, 0x218($sp)
    s4 = *(int64_t*)((sp) + 0x220);                             // 0x006c64e0: ld $s4, 0x220($sp)
    ra = *(int64_t*)((sp) + 0x228);                             // 0x006c64e4: ld $ra, 0x228($sp)
    return;                                                     // 0x006c64e8: jr $ra
    sp = sp + 0x230;                                            // 0x006c64ec: addiu $sp, $sp, 0x230
}