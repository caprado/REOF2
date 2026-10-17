void func_007038f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007038f0: addiu $sp, $sp, -0x10
    a3 = 0x1000 << 16;                                          // 0x007038f4: lui $a3, 0x1000
    *(uint64_t*)(sp) = ra;                                      // 0x007038f8: sd $ra, 0($sp)
    a2 = 0xff;                                                  // 0x007038fc: addiu $a2, $zero, 0xff
    t0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00703900: lw $t0, 0xbb8($a0)
    a1 = 0x65b;                                                 // 0x00703904: addiu $a1, $zero, 0x65b
    v1 = 1;                                                     // 0x00703908: addiu $v1, $zero, 1
    v0 = 0x800 << 16;                                           // 0x0070390c: lui $v0, 0x800
    t0 = t0 | 0x4000;                                           // 0x00703910: ori $t0, $t0, 0x4000
    *(uint32_t*)((a0) + 0xbb8) = t0;                            // 0x00703914: sw $t0, 0xbb8($a0)
    t0 = *(uint16_t*)((a0) + 0x546);                            // 0x00703918: lhu $t0, 0x546($a0)
    t0 = t0 & 0xfffe;                                           // 0x0070391c: andi $t0, $t0, 0xfffe
    *(uint16_t*)((a0) + 0x546) = t0;                            // 0x00703920: sh $t0, 0x546($a0)
    t0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00703924: lw $t0, 0xbb8($a0)
    a3 = t0 | a3;                                               // 0x00703928: or $a3, $t0, $a3
    *(uint32_t*)((a0) + 0xbb8) = a3;                            // 0x0070392c: sw $a3, 0xbb8($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x00703930: sb $a2, 0x32($a0)
    *(uint16_t*)((a0) + 0xff0) = a1;                            // 0x00703934: sh $a1, 0xff0($a0)
    *(uint16_t*)((a0) + 0xff2) = 0;                             // 0x00703938: sh $zero, 0xff2($a0)
    *(uint8_t*)((a0) + 0x1167) = v1;                            // 0x0070393c: sb $v1, 0x1167($a0)
    *(uint8_t*)((a0) + 0xfe8) = v1;                             // 0x00703940: sb $v1, 0xfe8($a0)
    *(uint8_t*)((a0) + 0xfd3) = a2;                             // 0x00703944: sb $a2, 0xfd3($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00703948: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x0070394c: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x70398c;                           // 0x00703950: bnez $v0, 0x70398c
    v0 = 2;                                                     // 0x00703954: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x00703958: lbu $v1, 0xfd3($a0)
    v0 = 8;                                                     // 0x0070395c: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x70397c;                          // 0x00703960: beq $v1, $v0, 0x70397c
    v1 = 8;                                                     // 0x00703964: addiu $v1, $zero, 8
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x00703968: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x0070396c: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00703970: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00703974: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x00703978: sb $zero, 0xfd4($a0)
label_0x70397c:
    v0 = 1;                                                     // 0x0070397c: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0xfd3) = v1;                             // 0x00703980: sb $v1, 0xfd3($a0)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x00703984: sb $v0, 1($a0)
    v0 = 2;                                                     // 0x00703988: addiu $v0, $zero, 2
label_0x70398c:
    func_00703840();  // 703840                                 // 0x0070398c: jal 0x703840
    *(uint16_t*)((a0) + 0x540) = v0;                            // 0x00703990: sh $v0, 0x540($a0)
    func_00703a60();  // 703a60                                 // 0x00703994: jal 0x703a60
    /* nop */                                                   // 0x00703998: nop 
    ra = *(int64_t*)(sp);                                       // 0x0070399c: ld $ra, 0($sp)
    return;                                                     // 0x007039a0: jr $ra
    sp = sp + 0x10;                                             // 0x007039a4: addiu $sp, $sp, 0x10
}