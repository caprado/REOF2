void func_006f44e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006f44e0: addiu $sp, $sp, -0x90
    t4 = a0;                                                    // 0x006f44e4: move $t4, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006f44e8: sd $ra, 0x80($sp)
    t0 = a1;                                                    // 0x006f44ec: move $t0, $a1
    t3 = 4;                                                     // 0x006f44f0: addiu $t3, $zero, 4
    t2 = sp + 0x18;                                             // 0x006f44f4: addiu $t2, $sp, 0x18
    t5 = *(int32_t*)((t4) + 0xbc);                              // 0x006f44f8: lw $t5, 0xbc($t4)
    t1 = sp + 8;                                                // 0x006f44fc: addiu $t1, $sp, 8
    a3 = t0 + 1;                                                // 0x006f4500: addiu $a3, $t0, 1
    /* nop */                                                   // 0x006f4504: nop 
label_0x6f4508:
    a0 = *(uint8_t*)(t0);                                       // 0x006f4508: lbu $a0, 0($t0)
    t3 = t3 + -1;                                               // 0x006f450c: addiu $t3, $t3, -1
    v0 = *(uint8_t*)(a3);                                       // 0x006f4510: lbu $v0, 0($a3)
    v1 = *(uint8_t*)((a3) + 1);                                 // 0x006f4514: lbu $v1, 1($a3)
    a2 = a0 << 0x18;  // 64-bit                                 // 0x006f4518: dsll $a2, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f451c: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a3) + 2);                                 // 0x006f4520: lbu $a0, 2($a3)
    a2 = a2 | v0;                                               // 0x006f4524: or $a2, $a2, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f4528: dsll $v1, $v1, 8
    a2 = a2 | v1;                                               // 0x006f452c: or $a2, $a2, $v1
    a1 = *(uint8_t*)((t0) + 0xd);                               // 0x006f4530: lbu $a1, 0xd($t0)
    a2 = a2 | a0;                                               // 0x006f4534: or $a2, $a2, $a0
    t0 = t0 + 0x10;                                             // 0x006f4538: addiu $t0, $t0, 0x10
    *(uint64_t*)((t2) + -0x18) = a2;                            // 0x006f453c: sd $a2, -0x18($t2)
    a1 = a1 << 0x10;  // 64-bit                                 // 0x006f4540: dsll $a1, $a1, 0x10
    a0 = *(uint8_t*)((a3) + 3);                                 // 0x006f4544: lbu $a0, 3($a3)
    v0 = *(uint8_t*)((a3) + 4);                                 // 0x006f4548: lbu $v0, 4($a3)
    v1 = *(uint8_t*)((a3) + 5);                                 // 0x006f454c: lbu $v1, 5($a3)
    a2 = a0 << 0x18;  // 64-bit                                 // 0x006f4550: dsll $a2, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4554: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a3) + 6);                                 // 0x006f4558: lbu $a0, 6($a3)
    a2 = a2 | v0;                                               // 0x006f455c: or $a2, $a2, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f4560: dsll $v1, $v1, 8
    a2 = a2 | v1;                                               // 0x006f4564: or $a2, $a2, $v1
    a2 = a2 | a0;                                               // 0x006f4568: or $a2, $a2, $a0
    *(uint64_t*)(t1) = a2;                                      // 0x006f456c: sd $a2, 0($t1)
    a0 = *(uint8_t*)((a3) + 7);                                 // 0x006f4570: lbu $a0, 7($a3)
    v0 = *(uint8_t*)((a3) + 8);                                 // 0x006f4574: lbu $v0, 8($a3)
    v1 = *(uint8_t*)((a3) + 9);                                 // 0x006f4578: lbu $v1, 9($a3)
    a2 = a0 << 0x18;  // 64-bit                                 // 0x006f457c: dsll $a2, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4580: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a3) + 0xa);                               // 0x006f4584: lbu $a0, 0xa($a3)
    a2 = a2 | v0;                                               // 0x006f4588: or $a2, $a2, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f458c: dsll $v1, $v1, 8
    a2 = a2 | v1;                                               // 0x006f4590: or $a2, $a2, $v1
    a2 = a2 | a0;                                               // 0x006f4594: or $a2, $a2, $a0
    *(uint64_t*)((t1) + 8) = a2;                                // 0x006f4598: sd $a2, 8($t1)
    t1 = t1 + 0x20;                                             // 0x006f459c: addiu $t1, $t1, 0x20
    v1 = *(uint8_t*)((a3) + 0xb);                               // 0x006f45a0: lbu $v1, 0xb($a3)
    v0 = *(uint8_t*)((a3) + 0xd);                               // 0x006f45a4: lbu $v0, 0xd($a3)
    a2 = v1 << 0x18;  // 64-bit                                 // 0x006f45a8: dsll $a2, $v1, 0x18
    a0 = *(uint8_t*)((a3) + 0xe);                               // 0x006f45ac: lbu $a0, 0xe($a3)
    a2 = a2 | a1;                                               // 0x006f45b0: or $a2, $a2, $a1
    v0 = v0 << 8;  // 64-bit                                    // 0x006f45b4: dsll $v0, $v0, 8
    a2 = a2 | v0;                                               // 0x006f45b8: or $a2, $a2, $v0
    a3 = a3 + 0x10;                                             // 0x006f45bc: addiu $a3, $a3, 0x10
    a2 = a2 | a0;                                               // 0x006f45c0: or $a2, $a2, $a0
    *(uint64_t*)(t2) = a2;                                      // 0x006f45c4: sd $a2, 0($t2)
    if (t3 != 0) goto label_0x6f4508;                           // 0x006f45c8: bnez $t3, 0x6f4508
    t2 = t2 + 0x20;                                             // 0x006f45cc: addiu $t2, $t2, 0x20
    a0 = t4;                                                    // 0x006f45d0: move $a0, $t4
    a1 = sp;                                                    // 0x006f45d4: move $a1, $sp
    /* call function at address in t5 */                        // 0x006f45d8: jalr $t5
    a2 = 0x40;                                                  // 0x006f45dc: addiu $a2, $zero, 0x40
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f45e0: ld $ra, 0x80($sp)
    return;                                                     // 0x006f45e4: jr $ra
    sp = sp + 0x90;                                             // 0x006f45e8: addiu $sp, $sp, 0x90
}