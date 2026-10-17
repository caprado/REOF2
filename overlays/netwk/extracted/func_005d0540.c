void func_005d0540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d0540: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005d0544: sd $ra, 0($sp)
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x005d0548: lbu $v0, 1($a1)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005d054c: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5d05c8;                           // 0x005d0550: beqz $at, 0x5d05c8
    v1 = 0x60 << 16;                                            // 0x005d0554: lui $v1, 0x60
    v0 = v0 << 2;                                               // 0x005d0558: sll $v0, $v0, 2
    v1 = 0x005fd2a0;  // v1 + -0x2d60                           // 0x005d055c: addiu $v1, $v1, -0x2d60
    v0 = v0 + v1;                                               // 0x005d0560: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005d0564: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005d0568: jr $v0
    /* nop */                                                   // 0x005d056c: nop 
label_0x5d0570:
    func_005d05e0();  // 5d05e0                                 // 0x005d0570: jal 0x5d05e0
    /* nop */                                                   // 0x005d0574: nop 
    goto label_0x5d05cc;                                        // 0x005d0578: b 0x5d05cc
    ra = *(int64_t*)(sp);                                       // 0x005d057c: ld $ra, 0($sp)
label_0x5d0580:
    func_005d0770();  // 5d0770                                 // 0x005d0580: jal 0x5d0770
    /* nop */                                                   // 0x005d0584: nop 
    goto label_0x5d05c8;                                        // 0x005d0588: b 0x5d05c8
    /* nop */                                                   // 0x005d058c: nop 
label_0x5d0590:
    func_005d0940();  // 5d0940                                 // 0x005d0590: jal 0x5d0940
    /* nop */                                                   // 0x005d0594: nop 
    goto label_0x5d05c8;                                        // 0x005d0598: b 0x5d05c8
    /* nop */                                                   // 0x005d059c: nop 
label_0x5d05a0:
    func_005d09a0();  // 5d09a0                                 // 0x005d05a0: jal 0x5d09a0
    /* nop */                                                   // 0x005d05a4: nop 
    goto label_0x5d05c8;                                        // 0x005d05a8: b 0x5d05c8
    /* nop */                                                   // 0x005d05ac: nop 
label_0x5d05b0:
    func_005d0a60();  // 5d0a60                                 // 0x005d05b0: jal 0x5d0a60
    /* nop */                                                   // 0x005d05b4: nop 
    goto label_0x5d05c8;                                        // 0x005d05b8: b 0x5d05c8
    /* nop */                                                   // 0x005d05bc: nop 
label_0x5d05c0:
    func_005d0b60();  // 5d0b60                                 // 0x005d05c0: jal 0x5d0b60
    /* nop */                                                   // 0x005d05c4: nop 
label_0x5d05c8:
    ra = *(int64_t*)(sp);                                       // 0x005d05c8: ld $ra, 0($sp)
label_0x5d05cc:
    v0 = 0;                                                     // 0x005d05cc: move $v0, $zero
    return;                                                     // 0x005d05d0: jr $ra
    sp = sp + 0x10;                                             // 0x005d05d4: addiu $sp, $sp, 0x10
}