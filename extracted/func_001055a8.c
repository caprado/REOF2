void func_001055a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)(a1);                                        // 0x001055a8: lb $v1, 0($a1)
    v0 = 0x72;                                                  // 0x001055ac: addiu $v0, $zero, 0x72
    if (v1 == v0) goto label_0x1055e8;                          // 0x001055b0: beq $v1, $v0, 0x1055e8
    v0 = (v1 < 0x73) ? 1 : 0;                                   // 0x001055b4: slti $v0, $v1, 0x73
    if (v0 == 0) goto label_0x1055d8;                           // 0x001055b8: beqz $v0, 0x1055d8
    v0 = 0x77;                                                  // 0x001055bc: addiu $v0, $zero, 0x77
    v0 = 0x61;                                                  // 0x001055c0: addiu $v0, $zero, 0x61
    if (v1 == v0) goto label_0x105608;                          // 0x001055c4: beq $v1, $v0, 0x105608
    t0 = 0x108;                                                 // 0x001055c8: addiu $t0, $zero, 0x108
    goto label_0x105618;                                        // 0x001055cc: b 0x105618
    v1 = 0x16;                                                  // 0x001055d0: addiu $v1, $zero, 0x16
    /* nop */                                                   // 0x001055d4: nop 
label_0x1055d8:
    if (v1 == v0) goto label_0x1055f8;                          // 0x001055d8: beq $v1, $v0, 0x1055f8
    t0 = 8;                                                     // 0x001055dc: addiu $t0, $zero, 8
    goto label_0x105618;                                        // 0x001055e0: b 0x105618
    v1 = 0x16;                                                  // 0x001055e4: addiu $v1, $zero, 0x16
label_0x1055e8:
    t0 = 4;                                                     // 0x001055e8: addiu $t0, $zero, 4
    v1 = 0;                                                     // 0x001055ec: move $v1, $zero
    goto label_0x105628;                                        // 0x001055f0: b 0x105628
    a3 = 0;                                                     // 0x001055f4: move $a3, $zero
label_0x1055f8:
    v1 = 1;                                                     // 0x001055f8: addiu $v1, $zero, 1
    goto label_0x105628;                                        // 0x001055fc: b 0x105628
    a3 = 0x600;                                                 // 0x00105600: addiu $a3, $zero, 0x600
    /* nop */                                                   // 0x00105604: nop 
label_0x105608:
    v1 = 1;                                                     // 0x00105608: addiu $v1, $zero, 1
    goto label_0x105628;                                        // 0x0010560c: b 0x105628
    a3 = 0x208;                                                 // 0x00105610: addiu $a3, $zero, 0x208
    /* nop */                                                   // 0x00105614: nop 
label_0x105618:
    v0 = 0;                                                     // 0x00105618: move $v0, $zero
    return;                                                     // 0x0010561c: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x00105620: sw $v1, 0($a0)
    /* nop */                                                   // 0x00105624: nop 
label_0x105628:
    v0 = *(int8_t*)((a1) + 1);                                  // 0x00105628: lb $v0, 1($a1)
    if (v0 == 0) goto label_0x105650;                           // 0x0010562c: beqz $v0, 0x105650
    a0 = 0x2b;                                                  // 0x00105630: addiu $a0, $zero, 0x2b
    if (v0 == a0) { t0 = 0x10; goto label_0x10564c; }           // 0x00105634: beql $v0, $a0, 0x10564c
    /* (delay slot executed only when the branch above is taken) */  // 0x00105638: addiu $t0, $zero, 0x10
    v0 = *(int8_t*)((a1) + 2);                                  // 0x0010563c: lb $v0, 2($a1)
    if (v0 != a0) goto label_0x105654;                          // 0x00105640: bne $v0, $a0, 0x105654
    v1 = v1 | a3;                                               // 0x00105644: or $v1, $v1, $a3
    t0 = 0x10;                                                  // 0x00105648: addiu $t0, $zero, 0x10
label_0x10564c:
    v1 = 2;                                                     // 0x0010564c: addiu $v1, $zero, 2
label_0x105650:
    v1 = v1 | a3;                                               // 0x00105650: or $v1, $v1, $a3
label_0x105654:
    v0 = t0;                                                    // 0x00105654: move $v0, $t0
    return;                                                     // 0x00105658: jr $ra
    *(uint32_t*)(a2) = v1;                                      // 0x0010565c: sw $v1, 0($a2)
}