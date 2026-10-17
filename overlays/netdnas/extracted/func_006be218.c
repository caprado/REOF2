void func_006be218() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = 0;                                                     // 0x006be218: move $t0, $zero
    if (a0 == 0) goto label_0x6be23c;                           // 0x006be21c: beqz $a0, 0x6be23c
    a2 = 0;                                                     // 0x006be220: move $a2, $zero
    a1 = *(int32_t*)((a0) + 4);                                 // 0x006be224: lw $a1, 4($a0)
    v0 = 0x102;                                                 // 0x006be228: addiu $v0, $zero, 0x102
    if (a1 == v0) goto label_0x6be244;                          // 0x006be22c: beq $a1, $v0, 0x6be244
    v0 = 2;                                                     // 0x006be230: addiu $v0, $zero, 2
    if (a1 == v0) { v1 = *(int32_t*)(a0); goto label_0x6be24c; }  // 0x006be234: beql $a1, $v0, 0x6be24c
    /* (delay slot executed only when the branch above is taken) */  // 0x006be238: lw $v1, 0($a0)
label_0x6be23c:
    return;                                                     // 0x006be23c: jr $ra
    v0 = 0;                                                     // 0x006be240: move $v0, $zero
label_0x6be244:
    t0 = 1;                                                     // 0x006be244: addiu $t0, $zero, 1
    v1 = *(int32_t*)(a0);                                       // 0x006be248: lw $v1, 0($a0)
label_0x6be24c:
    v0 = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x006be24c: sltiu $v0, $v1, 9
    if (v0 != 0) { v0 = *(int32_t*)((a0) + 8); goto label_0x6be264; }  // 0x006be250: bnezl $v0, 0x6be264
    /* (delay slot executed only when the branch above is taken) */  // 0x006be254: lw $v0, 8($a0)
    v0 = 0xffff << 16;                                          // 0x006be258: lui $v0, 0xffff
    return;                                                     // 0x006be25c: jr $ra
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006be260: dsrl32 $v0, $v0, 0
label_0x6be264:
    if (v0 == 0) goto label_0x6be23c;                           // 0x006be264: beqz $v0, 0x6be23c
    /* nop */                                                   // 0x006be268: nop 
    if (v1 == 0) goto label_0x6be2a0;                           // 0x006be26c: beqz $v1, 0x6be2a0
    a1 = 0;                                                     // 0x006be270: move $a1, $zero
    a0 = v0;                                                    // 0x006be274: move $a0, $v0
    a3 = v1;                                                    // 0x006be278: move $a3, $v1
    /* nop */                                                   // 0x006be27c: nop 
label_0x6be280:
    v0 = a0 + a1;                                               // 0x006be280: addu $v0, $a0, $a1
    a2 = a2 << 8;  // 64-bit                                    // 0x006be284: dsll $a2, $a2, 8
    v1 = *(uint8_t*)(v0);                                       // 0x006be288: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006be28c: addiu $a1, $a1, 1
    v0 = ((unsigned)a1 < (unsigned)a3) ? 1 : 0;                 // 0x006be290: sltu $v0, $a1, $a3
    a2 = a2 | v1;                                               // 0x006be294: or $a2, $a2, $v1
    if (v0 != 0) goto label_0x6be280;                           // 0x006be298: bnez $v0, 0x6be280
    /* nop */                                                   // 0x006be29c: nop 
label_0x6be2a0:
    v0 = -a2;                                                   // 0x006be2a0: dnegu $v0, $a2
    return;                                                     // 0x006be2a4: jr $ra
    if (t0 == 0) v0 = a2;                                       // 0x006be2a8: movz $v0, $a2, $t0
}