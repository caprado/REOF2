/** @category game/state @status complete @author caprado */
void func_00566280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00566280: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00566284: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00566288: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056628c: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x00566290: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00566294: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00566298: sq $s0, 0($sp)
    s0 = 0x48 << 16;                                            // 0x0056629c: lui $s0, 0x48
    goto label_0x566378;                                        // 0x005662a0: b 0x566378
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x005662a4: addiu $s0, $s0, -0x42d0
label_0x5662a8:
    v1 = *(int8_t*)(s0);                                        // 0x005662a8: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x566370;                           // 0x005662ac: beqz $v1, 0x566370
    /* nop */                                                   // 0x005662b0: nop 
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x005662b4: lhu $v0, 0xbc8($s0)
    if (v0 != 0) goto label_0x5662cc;                           // 0x005662b8: bnez $v0, 0x5662cc
    at = (v0 < 0x99) ? 1 : 0;                                   // 0x005662bc: slti $at, $v0, 0x99
    v0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005662c0: lbu $v0, 0xbb0($s0)
    goto label_0x5662dc;                                        // 0x005662c4: b 0x5662dc
    s2 = v0 & 7;                                                // 0x005662c8: andi $s2, $v0, 7
label_0x5662cc:
    if (at == 0) goto label_0x5662e0;                           // 0x005662cc: beqz $at, 0x5662e0
    a0 = s0;                                                    // 0x005662d0: move $a0, $s0
    v0 = v0 + 7;                                                // 0x005662d4: addiu $v0, $v0, 7
    s2 = v0 & 0xffff;                                           // 0x005662d8: andi $s2, $v0, 0xffff
label_0x5662dc:
    a0 = s0;                                                    // 0x005662dc: move $a0, $s0
label_0x5662e0:
    func_005c65b0();  // 5c65b0                                 // 0x005662e0: jal 0x5c65b0
    /* nop */                                                   // 0x005662e4: nop 
    if (v0 == 0) goto label_0x566370;                           // 0x005662e8: beqz $v0, 0x566370
    v1 = s2 & 0xffff;                                           // 0x005662ec: andi $v1, $s2, 0xffff
    a0 = 0x73 << 16;                                            // 0x005662f0: lui $a0, 0x73
    a1 = v1 << 2;                                               // 0x005662f4: sll $a1, $v1, 2
    a0 = 0x00730410;  // a0 + 0x410                             // 0x005662f8: addiu $a0, $a0, 0x410
    a0 = a0 + a1;                                               // 0x005662fc: addu $a0, $a0, $a1
    v1 = 0 | 0xffff;                                            // 0x00566300: ori $v1, $zero, 0xffff
    a2 = *(uint16_t*)(a0);                                      // 0x00566304: lhu $a2, 0($a0)
    if (a2 == v1) goto label_0x566370;                          // 0x00566308: beq $a2, $v1, 0x566370
    s1 = *(uint16_t*)((a0) + 2);                                // 0x0056630c: lhu $s1, 2($a0)
    v1 = s1 & 0xffff;                                           // 0x00566310: andi $v1, $s1, 0xffff
    if (v1 == 0) goto label_0x566370;                           // 0x00566314: beqz $v1, 0x566370
    at = 0x31 << 16;                                            // 0x00566318: lui $at, 0x31
    v0 = 0x14;                                                  // 0x0056631c: addiu $v0, $zero, 0x14
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00566320: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x566340;                          // 0x00566324: bne $v1, $v0, 0x566340
    a0 = 0;                                                     // 0x00566328: move $a0, $zero
    v0 = 0xf;                                                   // 0x0056632c: addiu $v0, $zero, 0xf
    if (a2 != v0) goto label_0x56633c;                          // 0x00566330: bne $a2, $v0, 0x56633c
    /* nop */                                                   // 0x00566334: nop 
    s1 = 0;                                                     // 0x00566338: move $s1, $zero
label_0x56633c:
    a0 = 0;                                                     // 0x0056633c: move $a0, $zero
label_0x566340:
    func_005658d0();  // 5658d0                                 // 0x00566340: jal 0x5658d0
    a1 = 0;                                                     // 0x00566344: move $a1, $zero
    if (v0 == 0) goto label_0x566388;                           // 0x00566348: beqz $v0, 0x566388
    a0 = 1;                                                     // 0x0056634c: addiu $a0, $zero, 1
    v1 = s3 + 1;                                                // 0x00566350: addiu $v1, $s3, 1
    *(uint32_t*)((v0) + 0x18) = a0;                             // 0x00566354: sw $a0, 0x18($v0)
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x00566358: sb $zero, 3($v0)
    *(uint16_t*)((v0) + 0x24) = s1;                             // 0x0056635c: sh $s1, 0x24($v0)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x00566360: sh $v1, 0x28($v0)
    a1 = *(uint8_t*)((v0) + 2);                                 // 0x00566364: lbu $a1, 2($v0)
    func_005c63c0();  // 5c63c0                                 // 0x00566368: jal 0x5c63c0
    a0 = s0;                                                    // 0x0056636c: move $a0, $s0
label_0x566370:
    s3 = s3 + 1;                                                // 0x00566370: addiu $s3, $s3, 1
    s0 = s0 + 0x1100;                                           // 0x00566374: addiu $s0, $s0, 0x1100
label_0x566378:
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00566378: lw $v1, -0x6124($gp)
    v1 = (s3 < v1) ? 1 : 0;                                     // 0x0056637c: slt $v1, $s3, $v1
    if (v1 != 0) goto label_0x5662a8;                           // 0x00566380: bnez $v1, 0x5662a8
    /* nop */                                                   // 0x00566384: nop 
label_0x566388:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00566388: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0056638c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00566390: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00566394: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00566398: lq $s0, 0($sp)
    return;                                                     // 0x0056639c: jr $ra
    sp = sp + 0x50;                                             // 0x005663a0: addiu $sp, $sp, 0x50
}